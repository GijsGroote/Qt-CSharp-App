#pragma once
#include <builtin_types.h>
#include <QDebug>
#include <QDotNetCallback>
#include <QJSEngine>
#include <QJSValue>
#include <QMetaObject>
#include <QPointer>
#include <QQmlEngine>
#include <QThread>

struct Convert
{
    static inline const QString TypeName = QStringLiteral("Qt.Bridge.ValueConverter, Qt.Bridge.CSharp.Api");
    static QDotNetType &type();
    static QDotNetObject fromBoolean(bool value);
    static QDotNetObject fromSByte(qint8 value);
    static QDotNetObject fromByte(quint8 value);
    static QDotNetObject fromInt16(qint16 value);
    static QDotNetObject fromUInt16(quint16 value);
    static QDotNetObject fromInt32(qint32 value);
    static QDotNetObject fromUInt32(quint32 value);
    static QDotNetObject fromInt64(qint64 value);
    static QDotNetObject fromUInt64(quint64 value);
    static QDotNetObject fromSingle(float value);
    static QDotNetObject fromDouble(double value);
    static QDotNetObject fromDateTime(QDateTime value);
    static QDotNetObject fromUri(QUrl value);
    static QDotNetObject fromModelIndex(QModelIndex value);
    static QDotNetObject fromChar(QChar value);
    static QDotNetObject fromString(QString value);
    static bool isBoolean(QDotNetObject obj);
    static bool isSByte(QDotNetObject obj);
    static bool isByte(QDotNetObject obj);
    static bool isInt16(QDotNetObject obj);
    static bool isUInt16(QDotNetObject obj);
    static bool isInt32(QDotNetObject obj);
    static bool isUInt32(QDotNetObject obj);
    static bool isInt64(QDotNetObject obj);
    static bool isUInt64(QDotNetObject obj);
    static bool isSingle(QDotNetObject obj);
    static bool isDouble(QDotNetObject obj);
    static bool isDateTime(QDotNetObject obj);
    static bool isUri(QDotNetObject obj);
    static bool isModelIndex(QDotNetObject obj);
    static bool isChar(QDotNetObject obj);
    static bool isString(QDotNetObject obj);
    static bool toBoolean(QDotNetObject obj);
    static qint8 toSByte(QDotNetObject obj);
    static quint8 toByte(QDotNetObject obj);
    static qint16 toInt16(QDotNetObject obj);
    static quint16 toUInt16(QDotNetObject obj);
    static qint32 toInt32(QDotNetObject obj);
    static quint32 toUInt32(QDotNetObject obj);
    static qint64 toInt64(QDotNetObject obj);
    static quint64 toUInt64(QDotNetObject obj);
    static float toSingle(QDotNetObject obj);
    static double toDouble(QDotNetObject obj);
    static QDateTime toDateTime(QDotNetObject obj);
    static QUrl toUri(QDotNetObject obj);
    static QModelIndex toModelIndex(QDotNetObject obj);
    static QChar toChar(QDotNetObject obj);
    static QString toString(QDotNetObject obj);
    static bool isConvertible(QDotNetObject t);
    static QDotNetArray<QDotNetObject> toArray(QDotNetObject obj);
    static QDotNetObject fromVariant(const QVariant &value);
    static QVariant toVariant(QDotNetObject obj, const QObject *context = nullptr);
    static const QDotNetObject *asDotNetObject(QObject *qObj);

    template<typename TFn>
    static void *asHandle(TFn fn)
    {
        return reinterpret_cast<void *>(fn);
    }

    static void *asHandle(std::nullptr_t)
    {
        return nullptr;
    }

    template<typename TValue>
    static QJSValue toScriptValue(QJSEngine *engine, const TValue &value,
        const QObject *context = nullptr)
    {
        if (!engine)
            return { };
        if constexpr (std::is_base_of_v<QDotNetRef, TValue>) {
            QVariant variant = toVariant(QDotNetObject(value), context);
            if (variant.metaType().flags() & QMetaType::PointerToQObject)
                return engine->newQObject(variant.value<QObject *>());
            return engine->toScriptValue(variant);
        }
        return engine->toScriptValue(QVariant::fromValue(value));
    }

    template<typename TValue>
    static TValue fromScriptResult(const QJSValue &value)
    {
        if constexpr (std::is_base_of_v<QDotNetRef, TValue>) {
            QDotNetObject obj = value.isQObject()
                ? fromVariant(QVariant::fromValue(value.toQObject()))
                : fromVariant(value.toVariant());
            if constexpr (std::is_same_v<TValue, QDotNetObject>)
                return obj;
            return obj.cast<TValue>();
        }
        return value.toVariant().template value<TValue>();
    }

    static void reportInvokeFailure(const QString &delegateTypeName, const QString &message)
    {
        qCritical() << "Qt/.NET delegate callback failed for" << delegateTypeName << ":" << message;
    }

    static void reportScriptError(const QString &delegateTypeName, const QJSValue &error)
    {
        qCritical().nospace()
            << "Qt/.NET delegate callback threw for " << delegateTypeName
            << ": " << error.toString();
        if (error.hasProperty("stack")) {
            const QString stack = error.property("stack").toString();
            if (!stack.isEmpty())
                qCritical().noquote() << stack;
        }
    }

    template<typename TResult, typename... TArg>
    class ScriptDelegateContext final : public QDotNetCallback<TResult, TArg...>
    {
    public:
        using Error = const QChar *(QDOTNETFUNCTION_CALLTYPE *)(void *, quint64);
        using CleanUp = typename QDotNetCallback<TResult, TArg...>::CleanUp;

        ScriptDelegateContext(const QString &delegateTypeName, const QJSValue &function,
            QQmlEngine *engine, QObject *context)
            : QDotNetCallback<TResult, TArg...>(
                [](void *data, TArg... arg) -> TResult
                {
                    return reinterpret_cast<ScriptDelegateContext *>(data)->invoke(arg...);
                }),
              delegateTypeName(delegateTypeName),
              function(function),
              engine(engine),
              context(context)
        {}

        static void QDOTNETFUNCTION_CALLTYPE deleteSelf(void *data)
        {
            auto *self = reinterpret_cast<ScriptDelegateContext *>(data);
            // Engine already gone: QJSValue is no longer referenced, safe to delete
            // from any thread.
            if (!self->engine) {
                delete self;
                return;
            }
            // QJSValue has thread affinity; destroy on the engine thread.
            if (QThread::currentThread() == self->engine->thread()) {
                delete self;
                return;
            }
            // GC finalizer runs off the engine thread; post the deletion so the
            // QJSValue destructor runs on the correct thread.
            QMetaObject::invokeMethod(self->engine, [self] { delete self; },
                Qt::QueuedConnection);
        }

        static CleanUp cleanUp()
        {
            return cleanUpCallback;
        }

        static Error error()
        {
            return errorCallback;
        }

    private:
        TResult invoke(TArg... arg)
        {
            if (!engine || !function.isCallable())
                return QtDotNet::null<TResult>();
            if (QThread::currentThread() == engine->thread())
                return invokeNow(arg...);

            TResult result = QtDotNet::null<TResult>();
            // NOTE: BlockingQueuedConnection will deadlock if the calling thread also
            // processes Qt events (e.g. is the main/UI thread). Delegates must only be
            // invoked from non-event-loop threads or a dedicated worker thread.
            const bool ok = QMetaObject::invokeMethod(engine,
                [this, &result, arg...]() mutable
                {
                    result = invokeNow(arg...);
                },
                Qt::BlockingQueuedConnection);
            if (!ok) {
                recordErrorMessage("queued invoke on QQmlEngine failed");
                Convert::reportInvokeFailure(delegateTypeName, "queued invoke on QQmlEngine failed");
            }
            return result;
        }

        TResult invokeNow(TArg... arg)
        {
            QJSValueList args
            {
                Convert::toScriptValue(engine, arg, context)...
            };
            const QJSValue result = function.call(args);
            if (result.isError()) {
                recordErrorValue(result);
                Convert::reportScriptError(delegateTypeName, result);
                return QtDotNet::null<TResult>();
            }
            return Convert::fromScriptResult<TResult>(result);
        }

        void recordErrorMessage(const QString &message)
        {
            errors[QDotNetCallback<TResult, TArg...>::activeKey()] = message;
        }

        void recordErrorValue(const QJSValue &error)
        {
            QString message = error.toString();
            if (error.hasProperty("stack")) {
                const QString stack = error.property("stack").toString();
                if (!stack.isEmpty())
                    message += QStringLiteral("\n") + stack;
            }
            recordErrorMessage(message);
        }

        static void QDOTNETFUNCTION_CALLTYPE cleanUpCallback(
            QDotNetCallback<TResult, TArg...> *data, quint64 key)
        {
            auto *self = static_cast<ScriptDelegateContext *>(data);
            self->errors.remove(key);
            if (auto cleanUp = QDotNetCallback<TResult, TArg...>::cleanUp())
                cleanUp(self, key);
        }

        static const QChar *QDOTNETFUNCTION_CALLTYPE errorCallback(void *data, quint64 key)
        {
            auto *self = reinterpret_cast<ScriptDelegateContext *>(data);
            const auto it = self->errors.constFind(key);
            return it == self->errors.cend() ? nullptr : it.value().constData();
        }

        QString delegateTypeName;
        QJSValue function;
        QPointer<QQmlEngine> engine;
        QPointer<QObject> context;
        QMap<quint64, QString> errors;
    };

    template<typename... TArg>
    class ScriptDelegateContext<void, TArg...> final : public QDotNetCallback<void, TArg...>
    {
    public:
        using Error = const QChar *(QDOTNETFUNCTION_CALLTYPE *)(void *, quint64);
        using CleanUp = void(QDOTNETFUNCTION_CALLTYPE *)(void *, quint64);

        ScriptDelegateContext(const QString &delegateTypeName, const QJSValue &function,
            QQmlEngine *engine, QObject *context)
            : QDotNetCallback<void, TArg...>(
                [](void *data, TArg... arg)
                {
                    reinterpret_cast<ScriptDelegateContext *>(data)->invoke(arg...);
                }),
              delegateTypeName(delegateTypeName),
              function(function),
              engine(engine),
              context(context)
        {}

        static void QDOTNETFUNCTION_CALLTYPE deleteSelf(void *data)
        {
            auto *self = reinterpret_cast<ScriptDelegateContext *>(data);
            // Engine already gone: QJSValue is no longer referenced, safe to delete
            // from any thread.
            if (!self->engine) {
                delete self;
                return;
            }
            // QJSValue has thread affinity; destroy on the engine thread.
            if (QThread::currentThread() == self->engine->thread()) {
                delete self;
                return;
            }
            // GC finalizer runs off the engine thread; post the deletion so the
            // QJSValue destructor runs on the correct thread.
            QMetaObject::invokeMethod(self->engine, [self] { delete self; },
                Qt::QueuedConnection);
        }

        static CleanUp cleanUp()
        {
            return cleanUpCallback;
        }

        static Error error()
        {
            return errorCallback;
        }

    private:
        void invoke(TArg... arg)
        {
            if (!engine || !function.isCallable())
                return;
            if (QThread::currentThread() == engine->thread()) {
                invokeNow(arg...);
                return;
            }

            // NOTE: BlockingQueuedConnection will deadlock if the calling thread also
            // processes Qt events (e.g. is the main/UI thread). Delegates must only be
            // invoked from non-event-loop threads or a dedicated worker thread.
            const bool ok = QMetaObject::invokeMethod(engine,
                [this, arg...]() mutable
                {
                    invokeNow(arg...);
                },
                Qt::BlockingQueuedConnection);
            if (!ok) {
                recordErrorMessage("queued invoke on QQmlEngine failed");
                Convert::reportInvokeFailure(delegateTypeName, "queued invoke on QQmlEngine failed");
            }
        }

        void invokeNow(TArg... arg)
        {
            QJSValueList args
            {
                Convert::toScriptValue(engine, arg, context)...
            };
            const QJSValue result = function.call(args);
            if (result.isError()) {
                recordErrorValue(result);
                Convert::reportScriptError(delegateTypeName, result);
            }
        }

        void recordErrorMessage(const QString &message)
        {
            errors[QDotNetCallback<void, TArg...>::activeKey()] = message;
        }

        void recordErrorValue(const QJSValue &error)
        {
            QString message = error.toString();
            if (error.hasProperty("stack")) {
                const QString stack = error.property("stack").toString();
                if (!stack.isEmpty())
                    message += QStringLiteral("\n") + stack;
            }
            recordErrorMessage(message);
        }

        static void QDOTNETFUNCTION_CALLTYPE cleanUpCallback(void *data, quint64 key)
        {
            auto *self = reinterpret_cast<ScriptDelegateContext *>(data);
            self->errors.remove(key);
            // QDotNetCallback<void,...>::CleanUp is nullptr_t — no parent cleanup to call.
        }

        static const QChar *QDOTNETFUNCTION_CALLTYPE errorCallback(void *data, quint64 key)
        {
            auto *self = reinterpret_cast<ScriptDelegateContext *>(data);
            const auto it = self->errors.constFind(key);
            return it == self->errors.cend() ? nullptr : it.value().constData();
        }

        QString delegateTypeName;
        QJSValue function;
        QPointer<QQmlEngine> engine;
        QPointer<QObject> context;
        QMap<quint64, QString> errors;
    };

    template<typename TDelegate, typename TResult, typename... TArg>
    static TDelegate fromScriptDelegate(const QString &delegateTypeName,
        const QJSValue &value, const QObject *context = nullptr)
    {
        if (!value.isCallable())
            return nullptr;
        auto *qContext = const_cast<QObject *>(context);
        auto *engine = qContext ? qmlEngine(qContext) : nullptr;
        if (!engine) {
            qWarning() << "Qt/.NET: cannot create delegate proxy for" << delegateTypeName
                       << ": no QML engine found for context";
            return nullptr;
        }

        auto *callback = new ScriptDelegateContext<TResult, TArg...>(
            delegateTypeName, value, engine, qContext);
        return TDelegate(QDotNetAdapter::instance().addDelegateProxy(
            delegateTypeName,
            TDelegate::SignatureParameters,
            callback,
            asHandle(&ScriptDelegateContext<TResult, TArg...>::deleteSelf),
            asHandle(ScriptDelegateContext<TResult, TArg...>::delegate()),
            asHandle(ScriptDelegateContext<TResult, TArg...>::cleanUp()),
            asHandle(ScriptDelegateContext<TResult, TArg...>::error()),
            callback));
    }

    template<typename T>
    static T *as(QDotNetObject &obj, bool addRef, const QObject *context = nullptr)
    {
        static_assert(std::is_base_of_v<QObject, T>, "as<T> requires a QObject-derived type");
        if (!obj.type().isAssignableTo<T>())
            return nullptr;
        T *tObj = new T(obj.cast<T>(addRef));
        if (context && QJSEngine::objectOwnership(const_cast<QObject *>(context))
            == QJSEngine::JavaScriptOwnership) {
            QJSEngine::setObjectOwnership(tObj, QJSEngine::JavaScriptOwnership);
        }
        return tObj;
    }

    template<typename T>
    static T *as(QObject *qObj)
    {
        if (!qObj)
            return nullptr;
        auto dnObj = const_cast<QDotNetObject *>(asDotNetObject(qObj));
        if (!dnObj || !dnObj->isValid())
            return nullptr;
        return as<T>(*dnObj, true, qObj);
    }

    template<typename T>
    static T *moveToHeap(T &obj, const QObject *context = nullptr)
    {
        static_assert(std::is_base_of_v<QObject, T> && std::is_base_of_v<QDotNetObject, T>,
            "moveToHeap<T> requires a QObject- and QDotNetObject-derived type");
        auto *tObj = new T(std::move(obj));
        if (context && QJSEngine::objectOwnership(const_cast<QObject *>(context))
            == QJSEngine::JavaScriptOwnership) {
            QJSEngine::setObjectOwnership(tObj, QJSEngine::JavaScriptOwnership);
        }
        return tObj;
    }

    template<typename T>
    struct Object
    {
        static_assert(std::is_base_of_v<QObject, T> && std::is_base_of_v<QDotNetObject, T>,
            "Object<T> requires a QObject- and QDotNetObject-derived type");

        static T* null() { return nullptr; }

        static bool isValid(T *obj) { return obj && obj->isValid(); }

        template<typename V>
        static T* toValue(T *obj)
        {
            static_assert(std::is_same_v<V, T *>, "Value must be pointer to object type.");
            return obj;
        }

        template<typename V>
        static T* fromValue(T *obj)
        {
            static_assert(std::is_same_v<V, T>, "Value must be of the object type.");
            return obj;
        }
    };
};

// Explicit specialization must be at namespace scope (GCC/Clang are strict here).
template<>
struct Convert::Object<QDotNetObject>
{
    static QVariant null() { return QVariant(); }

    static bool isValid(const QVariant &obj)
    {
        if (!obj.isValid())
            return false;
        if (obj.metaType().flags() & QMetaType::PointerToQObject) {
            if (const QDotNetObject *dnObj = Convert::asDotNetObject(obj.value<QObject *>()))
                return dnObj->isValid();
            else
                return false;
        }
        return true;
    }

    template<typename V>
    static V toValue(const QVariant &obj) { return obj.value<V>(); }

    template<typename V>
    static QVariant fromValue(V value) { return QVariant::fromValue(value); }
};
