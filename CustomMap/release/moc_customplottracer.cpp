/****************************************************************************
** Meta object code from reading C++ file 'customplottracer.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/customplot/customplottracer.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'customplottracer.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CustomPlotTracer_t {
    QByteArrayData data[14];
    char stringdata0[148];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CustomPlotTracer_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CustomPlotTracer_t qt_meta_stringdata_CustomPlotTracer = {
    {
QT_MOC_LITERAL(0, 0, 16), // "CustomPlotTracer"
QT_MOC_LITERAL(1, 17, 9), // "mouseMove"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 12), // "QMouseEvent*"
QT_MOC_LITERAL(4, 41, 5), // "event"
QT_MOC_LITERAL(5, 47, 12), // "setShowLineh"
QT_MOC_LITERAL(6, 60, 9), // "showLineh"
QT_MOC_LITERAL(7, 70, 12), // "setShowLinev"
QT_MOC_LITERAL(8, 83, 9), // "showLinev"
QT_MOC_LITERAL(9, 93, 12), // "setLineWidth"
QT_MOC_LITERAL(10, 106, 9), // "lineWidth"
QT_MOC_LITERAL(11, 116, 12), // "setLineColor"
QT_MOC_LITERAL(12, 129, 9), // "lineColor"
QT_MOC_LITERAL(13, 139, 8) // "drawLine"

    },
    "CustomPlotTracer\0mouseMove\0\0QMouseEvent*\0"
    "event\0setShowLineh\0showLineh\0setShowLinev\0"
    "showLinev\0setLineWidth\0lineWidth\0"
    "setLineColor\0lineColor\0drawLine"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CustomPlotTracer[] = {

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
       1,    1,   44,    2, 0x08 /* Private */,
       5,    1,   47,    2, 0x0a /* Public */,
       7,    1,   50,    2, 0x0a /* Public */,
       9,    1,   53,    2, 0x0a /* Public */,
      11,    1,   56,    2, 0x0a /* Public */,
      13,    0,   59,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, QMetaType::Bool,    6,
    QMetaType::Void, QMetaType::Bool,    8,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void, QMetaType::QColor,   12,
    QMetaType::Void,

       0        // eod
};

void CustomPlotTracer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CustomPlotTracer *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->mouseMove((*reinterpret_cast< QMouseEvent*(*)>(_a[1]))); break;
        case 1: _t->setShowLineh((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->setShowLinev((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 3: _t->setLineWidth((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->setLineColor((*reinterpret_cast< const QColor(*)>(_a[1]))); break;
        case 5: _t->drawLine(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CustomPlotTracer::staticMetaObject = { {
    QMetaObject::SuperData::link<QCPLayerable::staticMetaObject>(),
    qt_meta_stringdata_CustomPlotTracer.data,
    qt_meta_data_CustomPlotTracer,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CustomPlotTracer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CustomPlotTracer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CustomPlotTracer.stringdata0))
        return static_cast<void*>(this);
    return QCPLayerable::qt_metacast(_clname);
}

int CustomPlotTracer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QCPLayerable::qt_metacall(_c, _id, _a);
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
