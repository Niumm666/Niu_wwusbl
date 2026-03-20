/****************************************************************************
** Meta object code from reading C++ file 'serialcorresponde.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/serialcorresponde.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'serialcorresponde.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SerialCorresponde_t {
    QByteArrayData data[24];
    char stringdata0[249];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SerialCorresponde_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SerialCorresponde_t qt_meta_stringdata_SerialCorresponde = {
    {
QT_MOC_LITERAL(0, 0, 17), // "SerialCorresponde"
QT_MOC_LITERAL(1, 18, 8), // "attitude"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 2), // "vh"
QT_MOC_LITERAL(4, 31, 4), // "roll"
QT_MOC_LITERAL(5, 36, 5), // "pitch"
QT_MOC_LITERAL(6, 42, 15), // "processLocation"
QT_MOC_LITERAL(7, 58, 11), // "const char*"
QT_MOC_LITERAL(8, 70, 8), // "latitude"
QT_MOC_LITERAL(9, 79, 9), // "longitude"
QT_MOC_LITERAL(10, 89, 4), // "Time"
QT_MOC_LITERAL(11, 94, 9), // "timestamp"
QT_MOC_LITERAL(12, 104, 10), // "signaltemp"
QT_MOC_LITERAL(13, 115, 11), // "handleData2"
QT_MOC_LITERAL(14, 127, 4), // "data"
QT_MOC_LITERAL(15, 132, 10), // "handleData"
QT_MOC_LITERAL(16, 143, 10), // "parseGNRMC"
QT_MOC_LITERAL(17, 154, 4), // "nmea"
QT_MOC_LITERAL(18, 159, 10), // "parseGNGRS"
QT_MOC_LITERAL(19, 170, 16), // "setReceiveSingle"
QT_MOC_LITERAL(20, 187, 5), // "value"
QT_MOC_LITERAL(21, 193, 10), // "endfilehrp"
QT_MOC_LITERAL(22, 204, 21), // "onSerialPortReadyRead"
QT_MOC_LITERAL(23, 226, 22) // "onSerialPortReadyRead1"

    },
    "SerialCorresponde\0attitude\0\0vh\0roll\0"
    "pitch\0processLocation\0const char*\0"
    "latitude\0longitude\0Time\0timestamp\0"
    "signaltemp\0handleData2\0data\0handleData\0"
    "parseGNRMC\0nmea\0parseGNGRS\0setReceiveSingle\0"
    "value\0endfilehrp\0onSerialPortReadyRead\0"
    "onSerialPortReadyRead1"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SerialCorresponde[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    3,   74,    2, 0x06 /* Public */,
       6,    2,   81,    2, 0x06 /* Public */,
      10,    1,   86,    2, 0x06 /* Public */,
      12,    1,   89,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      13,    1,   92,    2, 0x0a /* Public */,
      15,    1,   95,    2, 0x0a /* Public */,
      16,    1,   98,    2, 0x0a /* Public */,
      18,    1,  101,    2, 0x0a /* Public */,
      19,    1,  104,    2, 0x0a /* Public */,
      21,    0,  107,    2, 0x0a /* Public */,
      22,    0,  108,    2, 0x08 /* Private */,
      23,    0,  109,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    3,    4,    5,
    QMetaType::Void, 0x80000000 | 7, 0x80000000 | 7,    8,    9,
    QMetaType::Void, 0x80000000 | 7,   11,
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QByteArray,   14,
    QMetaType::Void, QMetaType::QByteArray,   14,
    QMetaType::Void, 0x80000000 | 7,   17,
    QMetaType::Void, 0x80000000 | 7,   17,
    QMetaType::Void, QMetaType::Bool,   20,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void SerialCorresponde::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SerialCorresponde *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->attitude((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 1: _t->processLocation((*reinterpret_cast< const char*(*)>(_a[1])),(*reinterpret_cast< const char*(*)>(_a[2]))); break;
        case 2: _t->Time((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 3: _t->signaltemp((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 4: _t->handleData2((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 5: _t->handleData((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 6: _t->parseGNRMC((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 7: _t->parseGNGRS((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 8: _t->setReceiveSingle((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 9: _t->endfilehrp(); break;
        case 10: _t->onSerialPortReadyRead(); break;
        case 11: _t->onSerialPortReadyRead1(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (SerialCorresponde::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SerialCorresponde::attitude)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (SerialCorresponde::*)(const char * , const char * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SerialCorresponde::processLocation)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (SerialCorresponde::*)(const char * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SerialCorresponde::Time)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (SerialCorresponde::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SerialCorresponde::signaltemp)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SerialCorresponde::staticMetaObject = { {
    QMetaObject::SuperData::link<QThread::staticMetaObject>(),
    qt_meta_stringdata_SerialCorresponde.data,
    qt_meta_data_SerialCorresponde,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SerialCorresponde::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SerialCorresponde::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SerialCorresponde.stringdata0))
        return static_cast<void*>(this);
    return QThread::qt_metacast(_clname);
}

int SerialCorresponde::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 12;
    }
    return _id;
}

// SIGNAL 0
void SerialCorresponde::attitude(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void SerialCorresponde::processLocation(const char * _t1, const char * _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void SerialCorresponde::Time(const char * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void SerialCorresponde::signaltemp(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
