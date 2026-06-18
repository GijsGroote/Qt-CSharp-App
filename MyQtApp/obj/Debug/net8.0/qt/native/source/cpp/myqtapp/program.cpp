#include <myqtapp/program.h>
#include <QList>
#include <QMetaMethod>

////////////////////////////////////////////////////////////////////////////////////////////////////
// PRIVATE [MyQtApp.Program]

struct MyQtApp::ProgramPrivate
{
    Program *q;
    ProgramPrivate(Program *q);
    ~ProgramPrivate();


    QList<QObject *> nestedQmlElements;
    mutable QDotNetFunction<QString> fnToString_EE575FD2 = nullptr;
    mutable QDotNetFunction<bool, QDotNetObject> fnEquals_5CAE8E1C = nullptr;
    mutable QDotNetFunction<qint32> fnGetHashCode_FCDD6C4C = nullptr;
};

struct MyQtApp::ProgramInit
{
    ProgramInit(Program *q, ProgramPrivate *d);
};


// PRIVATE [MyQtApp.Program]
////////////////////////////////////////////////////////////////////////////////////////////////////


////////////////////////////////////////////////////////////////////////////////////////////////////
// IMPLEMENTATION [MyQtApp.Program]

namespace MyQtApp
{
    Q_DOTNET_OBJECT_IMPL(Program,
        Q_DOTNET_OBJECT_INIT(
            d(new ProgramPrivate(this)),
            i(new ProgramInit(this, d))));
}


MyQtApp::Program::Program() :
    QDotNetObject(constructor<MyQtApp::Program>().invoke(nullptr)),
    d(new MyQtApp::ProgramPrivate(this)),
    i(new MyQtApp::ProgramInit(this, d))
{
}


MyQtApp::ProgramPrivate::ProgramPrivate(MyQtApp::Program *q) : q(q)
{
}

MyQtApp::ProgramInit::ProgramInit(
    MyQtApp::Program *q,
    MyQtApp::ProgramPrivate *d)
{
}

MyQtApp::ProgramPrivate::~ProgramPrivate()
{
}

MyQtApp::Program::~Program()
{
    delete i;
    delete d;
}

const QDotNetObject *MyQtApp::Program::asDotNetObject() const
{
    return this;
}

void MyQtApp::Program::connectNotify(const QMetaMethod &signal)
{
    QString signalTag = signal.tag();
}


QQmlListProperty<QObject> MyQtApp::Program::nestedQmlElements()
{
    return QQmlListProperty<QObject>(this, &d->nestedQmlElements);
}


QString MyQtApp::Program::toString() const
{
    auto result = method("ToString", d->fnToString_EE575FD2).invoke(*this);
    return result;
}


bool MyQtApp::Program::equals(QVariant obj) const
{
    auto result = method("Equals", d->fnEquals_5CAE8E1C).invoke(*this, Convert::fromVariant(obj));
    return result;
}


qint32 MyQtApp::Program::getHashCode() const
{
    auto result = method("GetHashCode", d->fnGetHashCode_FCDD6C4C).invoke(*this);
    return result;
}


// IMPLEMENTATION [MyQtApp.Program]
////////////////////////////////////////////////////////////////////////////////////////////////////
