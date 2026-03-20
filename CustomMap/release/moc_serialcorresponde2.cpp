/****************************************************************************
** Meta object code from reading C++ file 'serialcorresponde2.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/serialcorresponde2.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'serialcorresponde2.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_serialcorresponde2_t {
    QByteArrayData data[18];
    char stringdata0[187];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_serialcorresponde2_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_serialcorresponde2_t qt_meta_stringdata_serialcorresponde2 = {
    {
QT_MOC_LITERAL(0, 0, 18), // "serialcorresponde2"
QT_MOC_LITERAL(1, 19, 15), // "processLocation"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 11), // "const char*"
QT_MOC_LITERAL(4, 48, 8), // "latitude"
QT_MOC_LITERAL(5, 57, 9), // "longitude"
QT_MOC_LITERAL(6, 67, 4), // "Time"
QT_MOC_LITERAL(7, 72, 9), // "timestamp"
QT_MOC_LITERAL(8, 82, 9), // "elevation"
QT_MOC_LITERAL(9, 92, 5), // "hight"
QT_MOC_LITERAL(10, 98, 10), // "handleData"
QT_MOC_LITERAL(11, 109, 4), // "data"
QT_MOC_LITERAL(12, 114, 10), // "parseGNRMC"
QT_MOC_LITERAL(13, 125, 4), // "nmea"
QT_MOC_LITERAL(14, 130, 16), // "setReceiveSingle"
QT_MOC_LITERAL(15, 147, 5), // "value"
QT_MOC_LITERAL(16, 153, 10), // "endfileGPS"
QT_MOC_LITERAL(17, 164, 22) // "onSerialPortReadyRead1"

    },
    "serialcorresponde2\0processLocation\0\0"
    "const char*\0latitude\0longitude\0Time\0"
    "timestamp\0elevation\0hight\0handleData\0"
    "data\0parseGNRMC\0nmea\0setReceiveSingle\0"
    "value\0endfileGPS\0onSerialPortReadyRead1"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_serialcorresponde2[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   54,    2, 0x06 /* Public */,
       6,    1,   59,    2, 0x06 /* Public */,
       8,    1,   62,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      10,    1,   65,    2, 0x0a /* Public */,
      12,    1,   68,    2, 0x0a /* Public */,
      14,    1,   71,    2, 0x0a /* Public */,
      16,    0,   74,    2, 0x0a /* Public */,
      17,    0,   75,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 3,    4,    5,
    QMetaType::Void, 0x80000000 | 3,    7,
    QMetaType::Void, 0x80000000 | 3,    9,

 // slots: parameters
    QMetaType::Void, QMetaType::QByteArray,   11,
    QMetaType::Void, 0x80000000 | 3,   13,
    QMetaType::Void, QMetaType::Bool,   15,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void serialcorresponde2::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<serialcorresponde2 *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->processLocation((*reinterpret_cast< const char*(*)>(_a[1])),(*reinterpret_cast< const char*(*)>(_a[2]))); break;
        case 1: _t->Time((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 2: _t->elevation((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 3: _t->handleData((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 4: _t->parseGNRMC((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 5: _t->setReceiveSingle((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 6: _t->endfileGPS(); break;
        case 7: _t->onSerialPortReadyRead1(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (serialcorresponde2::*)(const char * , const char * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialcorresponde2::processLocation)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (serialcorresponde2::*)(const char * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialcorresponde2::Time)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (serialcorresponde2::*)(const char * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialcorresponde2::elevation)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject serialcorresponde2::staticMetaObject = { {
    QMetaObject::SuperData::link<QThread::staticMetaObject>(),
    qt_meta_stringdata_serialcorresponde2.data,
    qt_meta_data_serialcorresponde2,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *serialcorresponde2::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *serialcorresponde2::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_serialcorresponde2.stringdata0))
        return static_cast<void*>(this);
    return QThread::qt_metacast(_clname);
}

int serialcorresponde2::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void serialcorresponde2::processLocation(const char * _t1, const char * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void serialcorresponde2::Time(const char * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void serialcorresponde2::elevation(const char * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
