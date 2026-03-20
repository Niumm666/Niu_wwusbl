/****************************************************************************
** Meta object code from reading C++ file 'internet.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/internet.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'internet.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Internet_t {
    QByteArrayData data[19];
    char stringdata0[228];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Internet_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Internet_t qt_meta_stringdata_Internet = {
    {
QT_MOC_LITERAL(0, 0, 8), // "Internet"
QT_MOC_LITERAL(1, 9, 5), // "range"
QT_MOC_LITERAL(2, 15, 0), // ""
QT_MOC_LITERAL(3, 16, 8), // "bind_sig"
QT_MOC_LITERAL(4, 25, 12), // "QHostAddress"
QT_MOC_LITERAL(5, 38, 7), // "Address"
QT_MOC_LITERAL(6, 46, 4), // "port"
QT_MOC_LITERAL(7, 51, 11), // "connect_sig"
QT_MOC_LITERAL(8, 63, 4), // "host"
QT_MOC_LITERAL(9, 68, 12), // "connect_sig1"
QT_MOC_LITERAL(10, 81, 5), // "ststu"
QT_MOC_LITERAL(11, 87, 6), // "status"
QT_MOC_LITERAL(12, 94, 6), // "ststu1"
QT_MOC_LITERAL(13, 101, 6), // "ststu2"
QT_MOC_LITERAL(14, 108, 15), // "handleConnected"
QT_MOC_LITERAL(15, 124, 29), // "on_pushButton_connect_clicked"
QT_MOC_LITERAL(16, 154, 9), // "onTimeout"
QT_MOC_LITERAL(17, 164, 26), // "on_pushButton_send_clicked"
QT_MOC_LITERAL(18, 191, 36) // "on_close_connectpushButton_2_..."

    },
    "Internet\0range\0\0bind_sig\0QHostAddress\0"
    "Address\0port\0connect_sig\0host\0"
    "connect_sig1\0ststu\0status\0ststu1\0"
    "ststu2\0handleConnected\0"
    "on_pushButton_connect_clicked\0onTimeout\0"
    "on_pushButton_send_clicked\0"
    "on_close_connectpushButton_2_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Internet[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   74,    2, 0x06 /* Public */,
       3,    2,   77,    2, 0x06 /* Public */,
       7,    2,   82,    2, 0x06 /* Public */,
       9,    2,   87,    2, 0x06 /* Public */,
      10,    1,   92,    2, 0x06 /* Public */,
      12,    1,   95,    2, 0x06 /* Public */,
      13,    1,   98,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      14,    0,  101,    2, 0x0a /* Public */,
      15,    0,  102,    2, 0x08 /* Private */,
      16,    0,  103,    2, 0x08 /* Private */,
      17,    0,  104,    2, 0x08 /* Private */,
      18,    0,  105,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    1,
    QMetaType::Void, 0x80000000 | 4, QMetaType::UShort,    5,    6,
    QMetaType::Void, QMetaType::QString, QMetaType::UShort,    8,    6,
    QMetaType::Void, QMetaType::QString, QMetaType::UShort,    8,    6,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::QString,   11,
    QMetaType::Void, QMetaType::QString,   11,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void Internet::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Internet *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->range((*reinterpret_cast< const int(*)>(_a[1]))); break;
        case 1: _t->bind_sig((*reinterpret_cast< QHostAddress(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 2: _t->connect_sig((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const quint16(*)>(_a[2]))); break;
        case 3: _t->connect_sig1((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const quint16(*)>(_a[2]))); break;
        case 4: _t->ststu((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 5: _t->ststu1((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->ststu2((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->handleConnected(); break;
        case 8: _t->on_pushButton_connect_clicked(); break;
        case 9: _t->onTimeout(); break;
        case 10: _t->on_pushButton_send_clicked(); break;
        case 11: _t->on_close_connectpushButton_2_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Internet::*)(const int & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::range)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Internet::*)(QHostAddress , quint16 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::bind_sig)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Internet::*)(const QString & , const quint16 & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::connect_sig)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Internet::*)(const QString & , const quint16 & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::connect_sig1)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Internet::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::ststu)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (Internet::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::ststu1)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (Internet::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Internet::ststu2)) {
                *result = 6;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Internet::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_Internet.data,
    qt_meta_data_Internet,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Internet::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Internet::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Internet.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int Internet::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
void Internet::range(const int & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void Internet::bind_sig(QHostAddress _t1, quint16 _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void Internet::connect_sig(const QString & _t1, const quint16 & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void Internet::connect_sig1(const QString & _t1, const quint16 & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void Internet::ststu(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void Internet::ststu1(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void Internet::ststu2(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
