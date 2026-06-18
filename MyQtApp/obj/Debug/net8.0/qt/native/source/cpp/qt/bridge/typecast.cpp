#include <qt/bridge/typecast.h>
#include <QList>
#include <QMetaMethod>

////////////////////////////////////////////////////////////////////////////////////////////////////
// PRIVATE [Qt.Bridge.TypeCast]

struct Qt::Bridge::TypeCastPrivate
{
    TypeCast *q;
    TypeCastPrivate(TypeCast *q);
    ~TypeCastPrivate();


    QList<QObject *> nestedQmlElements;
    mutable QDotNetFunction<QString> fnToString_A8AE537B = nullptr;
    mutable QDotNetFunction<bool, QDotNetObject> fnEquals_9C316563 = nullptr;
    mutable QDotNetFunction<qint32> fnGetHashCode_CBD62E2E = nullptr;
};

struct Qt::Bridge::TypeCastInit
{
    TypeCastInit(TypeCast *q, TypeCastPrivate *d);
};


// PRIVATE [Qt.Bridge.TypeCast]
////////////////////////////////////////////////////////////////////////////////////////////////////


////////////////////////////////////////////////////////////////////////////////////////////////////
// IMPLEMENTATION [Qt.Bridge.TypeCast]

namespace Qt::Bridge
{
    Q_DOTNET_OBJECT_IMPL(TypeCast,
        Q_DOTNET_OBJECT_INIT(
            d(new TypeCastPrivate(this)),
            i(new TypeCastInit(this, d))));
}


Qt::Bridge::TypeCast::TypeCast() :
    QDotNetObject(constructor<Qt::Bridge::TypeCast>().invoke(nullptr)),
    d(new Qt::Bridge::TypeCastPrivate(this)),
    i(new Qt::Bridge::TypeCastInit(this, d))
{
}


Qt::Bridge::TypeCastPrivate::TypeCastPrivate(Qt::Bridge::TypeCast *q) : q(q)
{
}

Qt::Bridge::TypeCastInit::TypeCastInit(
    Qt::Bridge::TypeCast *q,
    Qt::Bridge::TypeCastPrivate *d)
{
}

Qt::Bridge::TypeCastPrivate::~TypeCastPrivate()
{
}

Qt::Bridge::TypeCast::~TypeCast()
{
    delete i;
    delete d;
}

const QDotNetObject *Qt::Bridge::TypeCast::asDotNetObject() const
{
    return this;
}

void Qt::Bridge::TypeCast::connectNotify(const QMetaMethod &signal)
{
    QString signalTag = signal.tag();
}


MyQtApp::Program *Qt::Bridge::TypeCast::as_MyQtApp_Program(QObject *qObj)
{
    return Convert::as<MyQtApp::Program>(qObj);
}


QQmlListProperty<QObject> Qt::Bridge::TypeCast::nestedQmlElements()
{
    return QQmlListProperty<QObject>(this, &d->nestedQmlElements);
}


QString Qt::Bridge::TypeCast::toString() const
{
    auto result = method("ToString", d->fnToString_A8AE537B).invoke(*this);
    return result;
}


bool Qt::Bridge::TypeCast::equals(QVariant obj) const
{
    auto result = method("Equals", d->fnEquals_9C316563).invoke(*this, Convert::fromVariant(obj));
    return result;
}


qint32 Qt::Bridge::TypeCast::getHashCode() const
{
    auto result = method("GetHashCode", d->fnGetHashCode_CBD62E2E).invoke(*this);
    return result;
}


// IMPLEMENTATION [Qt.Bridge.TypeCast]
////////////////////////////////////////////////////////////////////////////////////////////////////
