/****************************************************************************
** Meta object code from reading C++ file 'customplotbarh.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/customplot/customplotbarh.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'customplotbarh.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CustomPlotBarh_t {
    QByteArrayData data[15];
    char stringdata0[156];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CustomPlotBarh_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CustomPlotBarh_t qt_meta_stringdata_CustomPlotBarh = {
    {
QT_MOC_LITERAL(0, 0, 14), // "CustomPlotBarh"
QT_MOC_LITERAL(1, 15, 8), // "setValue"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 5), // "value"
QT_MOC_LITERAL(4, 31, 15), // "setValuePostion"
QT_MOC_LITERAL(5, 47, 13), // "valuePosition"
QT_MOC_LITERAL(6, 61, 17), // "setValuePrecision"
QT_MOC_LITERAL(7, 79, 14), // "valuePrecision"
QT_MOC_LITERAL(8, 94, 13), // "setValueColor"
QT_MOC_LITERAL(9, 108, 10), // "valueColor"
QT_MOC_LITERAL(10, 119, 12), // "setCheckData"
QT_MOC_LITERAL(11, 132, 9), // "checkData"
QT_MOC_LITERAL(12, 142, 7), // "setRect"
QT_MOC_LITERAL(13, 150, 2), // "p1"
QT_MOC_LITERAL(14, 153, 2) // "p2"

    },
    "CustomPlotBarh\0setValue\0\0value\0"
    "setValuePostion\0valuePosition\0"
    "setValuePrecision\0valuePrecision\0"
    "setValueColor\0valueColor\0setCheckData\0"
    "checkData\0setRect\0p1\0p2"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CustomPlotBarh[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   44,    2, 0x0a /* Public */,
       4,    1,   47,    2, 0x0a /* Public */,
       6,    1,   50,    2, 0x0a /* Public */,
       8,    1,   53,    2, 0x0a /* Public */,
      10,    1,   56,    2, 0x0a /* Public */,
      12,    2,   59,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Double,    3,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::Int,    7,
    QMetaType::Void, QMetaType::QColor,    9,
    QMetaType::Void, QMetaType::Bool,   11,
    QMetaType::Void, QMetaType::QPointF, QMetaType::QPointF,   13,   14,

       0        // eod
};

void CustomPlotBarh::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CustomPlotBarh *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->setValue((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 1: _t->setValuePostion((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->setValuePrecision((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->setValueColor((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 4: _t->setCheckData((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 5: _t->setRect((*reinterpret_cast< const QPointF(*)>(_a[1])),(*reinterpret_cast< const QPointF(*)>(_a[2]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CustomPlotBarh::staticMetaObject = { {
    QMetaObject::SuperData::link<QCPItemRect::staticMetaObject>(),
    qt_meta_stringdata_CustomPlotBarh.data,
    qt_meta_data_CustomPlotBarh,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CustomPlotBarh::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CustomPlotBarh::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CustomPlotBarh.stringdata0))
        return static_cast<void*>(this);
    return QCPItemRect::qt_metacast(_clname);
}

int CustomPlotBarh::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QCPItemRect::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
