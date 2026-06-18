/****************************************************************************
** Meta object code from reading C++ file 'program.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../source/hpp/myqtapp/program.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'program.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.11.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN7MyQtApp7ProgramE_t {};
} // unnamed namespace

template <> constexpr inline auto MyQtApp::Program::qt_create_metaobjectdata<qt_meta_tag_ZN7MyQtApp7ProgramE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MyQtApp::Program",
        "QML.Element",
        "auto",
        "DefaultProperty",
        "nestedQmlElements",
        "asDotNetObject",
        "const QDotNetObject*",
        "",
        "toString",
        "equals",
        "QVariant",
        "obj",
        "getHashCode",
        "QQmlListProperty<QObject>"
    };

    QtMocHelpers::UintData qt_methods {
        // Method 'asDotNetObject'
        QtMocHelpers::MethodData<const QDotNetObject *() const>(5, 7, QMC::AccessPublic, 0x80000000 | 6),
        // Method 'toString'
        QtMocHelpers::MethodData<QString() const>(8, 7, QMC::AccessPublic, QMetaType::QString),
        // Method 'equals'
        QtMocHelpers::MethodData<bool(QVariant) const>(9, 7, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 10, 11 },
        }}),
        // Method 'getHashCode'
        QtMocHelpers::MethodData<qint32() const>(12, 7, QMC::AccessPublic, QMetaType::Int),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'nestedQmlElements'
        QtMocHelpers::PropertyData<QQmlListProperty<QObject>>(4, 0x80000000 | 13, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    QtMocHelpers::UintData qt_constructors {};
    QtMocHelpers::ClassInfos qt_classinfo({
            {    1,    2 },
            {    3,    4 },
    });
    return QtMocHelpers::metaObjectData<Program, void>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums, qt_constructors, qt_classinfo);
}
Q_CONSTINIT const QMetaObject MyQtApp::Program::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MyQtApp7ProgramE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MyQtApp7ProgramE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN7MyQtApp7ProgramE_t>.metaTypes,
    nullptr
} };

void MyQtApp::Program::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Program *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: { const QDotNetObject* _r = _t->asDotNetObject();
            if (_a[0]) *reinterpret_cast<const QDotNetObject**>(_a[0]) = std::move(_r); }  break;
        case 1: { QString _r = _t->toString();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 2: { bool _r = _t->equals((*reinterpret_cast<std::add_pointer_t<QVariant>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 3: { qint32 _r = _t->getHashCode();
            if (_a[0]) *reinterpret_cast<qint32*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QQmlListProperty<QObject>*>(_v) = _t->nestedQmlElements(); break;
        default: break;
        }
    }
}

const QMetaObject *MyQtApp::Program::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MyQtApp::Program::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7MyQtApp7ProgramE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "QDotNetObject"))
        return static_cast< QDotNetObject*>(this);
    return QObject::qt_metacast(_clname);
}

int MyQtApp::Program::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
