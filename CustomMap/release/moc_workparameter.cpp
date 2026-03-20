/****************************************************************************
** Meta object code from reading C++ file 'workparameter.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/workparameter.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'workparameter.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_WorkParameter_t {
    QByteArrayData data[15];
    char stringdata0[181];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_WorkParameter_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_WorkParameter_t qt_meta_stringdata_WorkParameter = {
    {
QT_MOC_LITERAL(0, 0, 13), // "WorkParameter"
QT_MOC_LITERAL(1, 14, 5), // "range"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 8), // "bind_sig"
QT_MOC_LITERAL(4, 30, 12), // "QHostAddress"
QT_MOC_LITERAL(5, 43, 7), // "Address"
QT_MOC_LITERAL(6, 51, 4), // "port"
QT_MOC_LITERAL(7, 56, 11), // "connect_sig"
QT_MOC_LITERAL(8, 68, 4), // "host"
QT_MOC_LITERAL(9, 73, 21), // "onStartCommandClicked"
QT_MOC_LITERAL(10, 95, 19), // "onEndCommandClicked"
QT_MOC_LITERAL(11, 115, 23), // "onSendParametersClicked"
QT_MOC_LITERAL(12, 139, 17), // "handleButtonClick"
QT_MOC_LITERAL(13, 157, 18), // "handleDataReceived"
QT_MOC_LITERAL(14, 176, 4) // "data"

    },
    "WorkParameter\0range\0\0bind_sig\0"
    "QHostAddress\0Address\0port\0connect_sig\0"
    "host\0onStartCommandClicked\0"
    "onEndCommandClicked\0onSendParametersClicked\0"
    "handleButtonClick\0handleDataReceived\0"
    "data"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_WorkParameter[] = {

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
       1,    1,   54,    2, 0x06 /* Public */,
       3,    2,   57,    2, 0x06 /* Public */,
       7,    2,   62,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   67,    2, 0x0a /* Public */,
      10,    0,   68,    2, 0x0a /* Public */,
      11,    0,   69,    2, 0x0a /* Public */,
      12,    0,   70,    2, 0x0a /* Public */,
      13,    1,   71,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    1,
    QMetaType::Void, 0x80000000 | 4, QMetaType::UShort,    5,    6,
    QMetaType::Void, QMetaType::QString, QMetaType::UShort,    8,    6,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   14,

       0        // eod
};

void WorkParameter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<WorkParameter *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->range((*reinterpret_cast< const int(*)>(_a[1]))); break;
        case 1: _t->bind_sig((*reinterpret_cast< QHostAddress(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 2: _t->connect_sig((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const quint16(*)>(_a[2]))); break;
        case 3: _t->onStartCommandClicked(); break;
        case 4: _t->onEndCommandClicked(); break;
        case 5: _t->onSendParametersClicked(); break;
        case 6: _t->handleButtonClick(); break;
        case 7: _t->handleDataReceived((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (WorkParameter::*)(const int & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&WorkParameter::range)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (WorkParameter::*)(QHostAddress , quint16 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&WorkParameter::bind_sig)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (WorkParameter::*)(const QString & , const quint16 & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&WorkParameter::connect_sig)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject WorkParameter::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_WorkParameter.data,
    qt_meta_data_WorkParameter,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *WorkParameter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *WorkParameter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_WorkParameter.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int WorkParameter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
void WorkParameter::range(const int & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void WorkParameter::bind_sig(QHostAddress _t1, quint16 _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void WorkParameter::connect_sig(const QString & _t1, const quint16 & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
