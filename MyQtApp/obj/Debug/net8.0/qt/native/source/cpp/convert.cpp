#include <convert.h>
#include <object_dispatch.h>

QDotNetType &Convert::type()
{
    static QDotNetType convertType;
    if (!convertType.isValid())
        convertType = QDotNetType::typeOf(Convert::TypeName);
    return convertType;
}

QDotNetObject Convert::fromBoolean(bool value)
{
    static QDotNetFunction<QDotNetObject, bool> fn;
    if (!fn.isValid())
        type().staticMethod("FromBoolean", fn);
    return fn(value);
}

QDotNetObject Convert::fromSByte(qint8 value)
{
    static QDotNetFunction<QDotNetObject, qint8> fn;
    if (!fn.isValid())
        type().staticMethod("FromSByte", fn);
    return fn(value);
}

QDotNetObject Convert::fromByte(quint8 value)
{
    static QDotNetFunction<QDotNetObject, quint8> fn;
    if (!fn.isValid())
        type().staticMethod("FromByte", fn);
    return fn(value);
}

QDotNetObject Convert::fromInt16(qint16 value)
{
    static QDotNetFunction<QDotNetObject, qint16> fn;
    if (!fn.isValid())
        type().staticMethod("FromInt16", fn);
    return fn(value);
}

QDotNetObject Convert::fromUInt16(quint16 value)
{
    static QDotNetFunction<QDotNetObject, quint16> fn;
    if (!fn.isValid())
        type().staticMethod("FromUInt16", fn);
    return fn(value);
}

QDotNetObject Convert::fromInt32(qint32 value)
{
    static QDotNetFunction<QDotNetObject, qint32> fn;
    if (!fn.isValid())
        type().staticMethod("FromInt32", fn);
    return fn(value);
}

QDotNetObject Convert::fromUInt32(quint32 value)
{
    static QDotNetFunction<QDotNetObject, quint32> fn;
    if (!fn.isValid())
        type().staticMethod("FromUInt32", fn);
    return fn(value);
}

QDotNetObject Convert::fromInt64(qint64 value)
{
    static QDotNetFunction<QDotNetObject, qint64> fn;
    if (!fn.isValid())
        type().staticMethod("FromInt64", fn);
    return fn(value);
}

QDotNetObject Convert::fromUInt64(quint64 value)
{
    static QDotNetFunction<QDotNetObject, quint64> fn;
    if (!fn.isValid())
        type().staticMethod("FromUInt64", fn);
    return fn(value);
}

QDotNetObject Convert::fromSingle(float value)
{
    static QDotNetFunction<QDotNetObject, float> fn;
    if (!fn.isValid())
        type().staticMethod("FromSingle", fn);
    return fn(value);
}

QDotNetObject Convert::fromDouble(double value)
{
    static QDotNetFunction<QDotNetObject, double> fn;
    if (!fn.isValid())
        type().staticMethod("FromDouble", fn);
    return fn(value);
}

QDotNetObject Convert::fromDateTime(QDateTime value)
{
    static QDotNetFunction<QDotNetObject, QDateTime> fn;
    if (!fn.isValid())
        type().staticMethod("FromDateTime", fn);
    return fn(value);
}

QDotNetObject Convert::fromUri(QUrl value)
{
    static QDotNetFunction<QDotNetObject, QUrl> fn;
    if (!fn.isValid())
        type().staticMethod("FromUri", fn);
    return fn(value);
}

QDotNetObject Convert::fromModelIndex(QModelIndex value)
{
    static QDotNetFunction<QDotNetObject, QModelIndex> fn;
    if (!fn.isValid())
        type().staticMethod("FromModelIndex", fn);
    return fn(value);
}

QDotNetObject Convert::fromChar(QChar value)
{
    static QDotNetFunction<QDotNetObject, QChar> fn;
    if (!fn.isValid())
        type().staticMethod("FromChar", fn);
    return fn(value);
}

QDotNetObject Convert::fromString(QString value)
{
    static QDotNetFunction<QDotNetObject, QString> fn;
    if (!fn.isValid())
        type().staticMethod("FromString", fn);
    return fn(value);
}

bool Convert::isBoolean(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsBoolean", fn);
    return fn(obj);
}

bool Convert::isSByte(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsSByte", fn);
    return fn(obj);
}

bool Convert::isByte(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsByte", fn);
    return fn(obj);
}

bool Convert::isInt16(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsInt16", fn);
    return fn(obj);
}

bool Convert::isUInt16(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsUInt16", fn);
    return fn(obj);
}

bool Convert::isInt32(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsInt32", fn);
    return fn(obj);
}

bool Convert::isUInt32(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsUInt32", fn);
    return fn(obj);
}

bool Convert::isInt64(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsInt64", fn);
    return fn(obj);
}

bool Convert::isUInt64(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsUInt64", fn);
    return fn(obj);
}

bool Convert::isSingle(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsSingle", fn);
    return fn(obj);
}

bool Convert::isDouble(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsDouble", fn);
    return fn(obj);
}

bool Convert::isDateTime(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsDateTime", fn);
    return fn(obj);
}

bool Convert::isUri(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsUri", fn);
    return fn(obj);
}

bool Convert::isModelIndex(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsModelIndex", fn);
    return fn(obj);
}

bool Convert::isChar(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsChar", fn);
    return fn(obj);
}

bool Convert::isString(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsString", fn);
    return fn(obj);
}

bool Convert::toBoolean(QDotNetObject obj)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToBoolean", fn);
    return fn(obj);
}

qint8 Convert::toSByte(QDotNetObject obj)
{
    static QDotNetFunction<qint8, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToSByte", fn);
    return fn(obj);
}

quint8 Convert::toByte(QDotNetObject obj)
{
    static QDotNetFunction<quint8, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToByte", fn);
    return fn(obj);
}

qint16 Convert::toInt16(QDotNetObject obj)
{
    static QDotNetFunction<qint16, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToInt16", fn);
    return fn(obj);
}

quint16 Convert::toUInt16(QDotNetObject obj)
{
    static QDotNetFunction<quint16, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToUInt16", fn);
    return fn(obj);
}

qint32 Convert::toInt32(QDotNetObject obj)
{
    static QDotNetFunction<qint32, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToInt32", fn);
    return fn(obj);
}

quint32 Convert::toUInt32(QDotNetObject obj)
{
    static QDotNetFunction<quint32, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToUInt32", fn);
    return fn(obj);
}

qint64 Convert::toInt64(QDotNetObject obj)
{
    static QDotNetFunction<qint64, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToInt64", fn);
    return fn(obj);
}

quint64 Convert::toUInt64(QDotNetObject obj)
{
    static QDotNetFunction<quint64, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToUInt64", fn);
    return fn(obj);
}

float Convert::toSingle(QDotNetObject obj)
{
    static QDotNetFunction<float, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToSingle", fn);
    return fn(obj);
}

double Convert::toDouble(QDotNetObject obj)
{
    static QDotNetFunction<double, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToDouble", fn);
    return fn(obj);
}

QDateTime Convert::toDateTime(QDotNetObject obj)
{
    static QDotNetFunction<QDateTime, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToDateTime", fn);
    return fn(obj);
}

QUrl Convert::toUri(QDotNetObject obj)
{
    static QDotNetFunction<QUrl, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToUri", fn);
    return fn(obj);
}

QModelIndex Convert::toModelIndex(QDotNetObject obj)
{
    static QDotNetFunction<QModelIndex, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToModelIndex", fn);
    return fn(obj);
}

QChar Convert::toChar(QDotNetObject obj)
{
    static QDotNetFunction<QChar, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToChar", fn);
    return fn(obj);
}

QString Convert::toString(QDotNetObject obj)
{
    static QDotNetFunction<QString, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToString", fn);
    return fn(obj);
}

bool Convert::isConvertible(QDotNetObject t)
{
    static QDotNetFunction<bool, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("IsConvertible", fn);
    return fn(t);
}

QDotNetArray<QDotNetObject> Convert::toArray(QDotNetObject obj)
{
    static QDotNetFunction<QDotNetArray<QDotNetObject>, QDotNetObject> fn;
    if (!fn.isValid())
        type().staticMethod("ToArray", fn);
    return fn(obj);
}

QDotNetObject Convert::fromVariant(const QVariant &value)
{
    switch (value.typeId()) {
    case QMetaType::Bool: return fromBoolean(value.toBool());
    case QMetaType::Char:
    case QMetaType::SChar: return fromSByte((qint8)value.toInt());
    case QMetaType::UChar: return fromByte((quint8)value.toInt());
    case QMetaType::Short: return fromInt16((qint16)value.toInt());
    case QMetaType::UShort: return fromUInt16((quint16)value.toInt());
    case QMetaType::Int:
    case QMetaType::Long: return fromInt32(value.toInt());
    case QMetaType::UInt:
    case QMetaType::ULong: return fromUInt32(value.toUInt());
    case QMetaType::LongLong: return fromInt64(value.toLongLong());
    case QMetaType::ULongLong: return fromUInt64(value.toULongLong());
    case QMetaType::Float: return fromSingle(value.toFloat());
    case QMetaType::Double: return fromDouble(value.toDouble());
    case QMetaType::QChar: return fromChar(value.toChar());
    case QMetaType::QString: return fromString(value.toString());
    case QMetaType::QDate:
    case QMetaType::QDateTime: return fromDateTime(value.toDateTime());
    case QMetaType::QUrl: return fromUri(value.toUrl());
    case QMetaType::QPersistentModelIndex:
    case QMetaType::QModelIndex: return fromModelIndex(value.toModelIndex());
    default:
        if (value.metaType().flags() & QMetaType::PointerToQObject) {
            auto *dnObj = asDotNetObject(value.value<QObject *>());
            if (dnObj && dnObj->isValid())
                return QDotNetObject(*dnObj);
        }
    }
    return nullptr;
}

QVariant Convert::toVariant(QDotNetObject obj, const QObject *context)
{
    if (isBoolean(obj))
        return QVariant::fromValue(toBoolean(obj));
    if (isSByte(obj))
        return QVariant::fromValue(toSByte(obj));
    if (isByte(obj))
        return QVariant::fromValue(toByte(obj));
    if (isInt16(obj))
        return QVariant::fromValue(toInt16(obj));
    if (isUInt16(obj))
        return QVariant::fromValue(toUInt16(obj));
    if (isInt32(obj))
        return QVariant::fromValue(toInt32(obj));
    if (isUInt32(obj))
        return QVariant::fromValue(toUInt32(obj));
    if (isInt64(obj))
        return QVariant::fromValue(toInt64(obj));
    if (isUInt64(obj))
        return QVariant::fromValue(toUInt64(obj));
    if (isSingle(obj))
        return QVariant::fromValue(toSingle(obj));
    if (isDouble(obj))
        return QVariant::fromValue(toDouble(obj));
    if (isDateTime(obj))
        return QVariant::fromValue(toDateTime(obj));
    if (isChar(obj))
        return QVariant::fromValue(toChar(obj));
    if (isString(obj))
        return QVariant::fromValue(toString(obj));
    if (isUri(obj))
        return QVariant::fromValue(toUri(obj));
    if (isModelIndex(obj))
        return QVariant::fromValue(toModelIndex(obj));
    if (QObject *qObj = QtDotNet::objectDispatch(obj))
        return QVariant::fromValue(qObj);
    return { };
}

const QDotNetObject *Convert::asDotNetObject(QObject *qObj)
{
    if (!qObj)
        return nullptr;
    auto *mObj = qObj->metaObject();
    if (!mObj)
        return nullptr;
    int mIdx = mObj->indexOfMethod("asDotNetObject()");
    if (mIdx == -1)
        return nullptr;
    const QDotNetObject *dnObj = nullptr;
    if (!mObj->method(mIdx).invoke(qObj, Q_RETURN_ARG(const QDotNetObject *, dnObj)))
        return nullptr;
    return dnObj;
}
