#pragma once
#include <builtin_types.h>
#include <convert.h>

namespace Qt::Bridge
{
    class TypeCast;
}

template<>
struct QDotNetIsRef<Qt::Bridge::TypeCast> : std::true_type
{};
template<>
struct QDotNetTypeOf<Qt::Bridge::TypeCast>
{
    static inline const QString TypeName = QStringLiteral("Qt.Bridge.TypeCast, Qt.Bridge.CSharp.Api");
    static inline UnmanagedType MarshalAs = UnmanagedType::ObjectRef;
};


#include <QQmlListProperty>
#include <QtQml/qqmlregistration.h>
#include <myqtapp/program.h>
#include <qqml.h>

namespace Qt::Bridge
{
    struct TypeCastInit;
    struct TypeCastPrivate;
}

////////////////////////////////////////////////////////////////////////////////////////////////////
// [Qt.Bridge.TypeCast]
class Qt::Bridge::TypeCast :
    public QObject,
    public QDotNetObject
{
    Q_OBJECT
    QML_ELEMENT
    QML_SINGLETON
    Q_CLASSINFO("DefaultProperty", "nestedQmlElements")
public:
    Q_DOTNET_OBJECT(TypeCast,
        "Qt.Bridge.TypeCast, Qt.Bridge.CSharp.Api");

    TypeCast();
    

    ~TypeCast() override;

    Q_INVOKABLE const QDotNetObject *asDotNetObject() const;

    Q_PROPERTY(QQmlListProperty<QObject> nestedQmlElements READ nestedQmlElements CONSTANT)
    QQmlListProperty<QObject> nestedQmlElements();
    Q_INVOKABLE MyQtApp::Program *as_MyQtApp_Program(QObject *obj);
    

    Q_INVOKABLE QString toString() const;
    

    Q_INVOKABLE bool equals(QVariant obj) const;
    

    Q_INVOKABLE qint32 getHashCode() const;
    

protected:
    void connectNotify(const QMetaMethod &signal) override;

private:
    TypeCastPrivate *d = nullptr;
    friend TypeCastPrivate;
    TypeCastInit *i = nullptr;
    friend TypeCastInit;
};
// [Qt.Bridge.TypeCast]
////////////////////////////////////////////////////////////////////////////////////////////////////
