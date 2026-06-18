#include <object_dispatch.h>
#include <QHash>

#include <myqtapp/program.h>
#include <qt/bridge/typecast.h>

using Factory = QObject *(*)(QDotNetObject &);

static const QHash<QString, Factory>& registry()
{
    static const QHash<QString, Factory> reg = {
        {
            QStringLiteral("MyQtApp.Program, MyQtApp"),
            [](QDotNetObject& obj) -> QObject *
            {
                return Convert::as<MyQtApp::Program>(obj, false);
            }
        },
        {
            QStringLiteral("Qt.Bridge.TypeCast, Qt.Bridge.CSharp.Api"),
            [](QDotNetObject& obj) -> QObject *
            {
                return Convert::as<Qt::Bridge::TypeCast>(obj, false);
            }
        }
    };
    return reg;
}

QObject *QtDotNet::objectDispatch(QDotNetObject &args)
{
    const QString key = args.type().stableAssemblyQualifiedName();
    if (const auto it = registry().constFind(key); it != registry().cend())
        return (*it)(args);
    return nullptr;
}
