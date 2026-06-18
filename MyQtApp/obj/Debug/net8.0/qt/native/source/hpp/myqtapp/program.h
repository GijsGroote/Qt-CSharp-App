#pragma once
#include <builtin_types.h>
#include <convert.h>

namespace MyQtApp
{
    class Program;
}

template<>
struct QDotNetIsRef<MyQtApp::Program> : std::true_type
{};
template<>
struct QDotNetTypeOf<MyQtApp::Program>
{
    static inline const QString TypeName = QStringLiteral("MyQtApp.Program, MyQtApp");
    static inline UnmanagedType MarshalAs = UnmanagedType::ObjectRef;
};


#include <QQmlListProperty>
#include <QtQml/qqmlregistration.h>
#include <qqml.h>

namespace MyQtApp
{
    struct ProgramInit;
    struct ProgramPrivate;
}

////////////////////////////////////////////////////////////////////////////////////////////////////
// [MyQtApp.Program]
class MyQtApp::Program :
    public QObject,
    public QDotNetObject
{
    Q_OBJECT
    QML_ELEMENT
    Q_CLASSINFO("DefaultProperty", "nestedQmlElements")
public:
    Q_DOTNET_OBJECT(Program,
        "MyQtApp.Program, MyQtApp");

    Program();
    

    ~Program() override;

    Q_INVOKABLE const QDotNetObject *asDotNetObject() const;

    Q_PROPERTY(QQmlListProperty<QObject> nestedQmlElements READ nestedQmlElements CONSTANT)
    QQmlListProperty<QObject> nestedQmlElements();
    Q_INVOKABLE QString toString() const;
    

    Q_INVOKABLE bool equals(QVariant obj) const;
    

    Q_INVOKABLE qint32 getHashCode() const;
    

protected:
    void connectNotify(const QMetaMethod &signal) override;

private:
    ProgramPrivate *d = nullptr;
    friend ProgramPrivate;
    ProgramInit *i = nullptr;
    friend ProgramInit;
};
// [MyQtApp.Program]
////////////////////////////////////////////////////////////////////////////////////////////////////
