/****************************************************************************
** Meta object code from reading C++ file 'customplotbarv.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/customplot/customplotbarv.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'customplotbarv.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CustomPlotBarv_t {
    QByteArrayData data[13];
    char stringdata0[157];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CustomPlotBarv_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CustomPlotBarv_t qt_meta_stringdata_CustomPlotBarv = {
    {
QT_MOC_LITERAL(0, 0, 14), // "CustomPlotBarv"
QT_MOC_LITERAL(1, 15, 15), // "setValuePostion"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 13), // "valuePosition"
QT_MOC_LITERAL(4, 46, 17), // "setValuePrecision"
QT_MOC_LITERAL(5, 64, 14), // "valuePrecision"
QT_MOC_LITERAL(6, 79, 13), // "setValueColor"
QT_MOC_LITERAL(7, 93, 10), // "valueColor"
QT_MOC_LITERAL(8, 104, 12), // "setCheckData"
QT_MOC_LITERAL(9, 117, 9), // "checkData"
QT_MOC_LITERAL(10, 127, 12), // "setBarColors"
QT_MOC_LITERAL(11, 140, 6), // "lcolor"
QT_MOC_LITERAL(12, 147, 9) // "barColors"

    },
    "CustomPlotBarv\0setValuePostion\0\0"
    "valuePosition\0setValuePrecision\0"
    "valuePrecision\0setValueColor\0valueColor\0"
    "setCheckData\0checkData\0setBarColors\0"
    "lcolor\0barColors"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CustomPlotBarv[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x0a /* Public */,
       4,    1,   42,    2, 0x0a /* Public */,
       6,    1,   45,    2, 0x0a /* Public */,
       8,    1,   48,    2, 0x0a /* Public */,
      10,    1,   51,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::QColor,    7,
    QMetaType::Void, QMetaType::Bool,    9,
    QMetaType::Void, 0x80000000 | 11,   12,

       0        // eod
};

void CustomPlotBarv::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CustomPlotBarv *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->setValuePostion((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->setValuePrecision((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->setValueColor((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 3: _t->setCheckData((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 4: _t->setBarColors((*reinterpret_cast< const lcolor(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CustomPlotBarv::staticMetaObject = { {
    QMetaObject::SuperData::link<QCPBars::staticMetaObject>(),
    qt_meta_stringdata_CustomPlotBarv.data,
    qt_meta_data_CustomPlotBarv,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CustomPlotBarv::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CustomPlotBarv::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CustomPlotBarv.stringdata0))
        return static_cast<void*>(this);
    return QCPBars::qt_metacast(_clname);
}

int CustomPlotBarv::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QCPBars::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
