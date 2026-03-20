/****************************************************************************
** Meta object code from reading C++ file 'tcpclient.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../9.25/USBL (4)/USBL/CustomMap/tcpclient.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QVector>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tcpclient.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TcpClient_t {
    QByteArrayData data[98];
    char stringdata0[1163];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TcpClient_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TcpClient_t qt_meta_stringdata_TcpClient = {
    {
QT_MOC_LITERAL(0, 0, 9), // "TcpClient"
QT_MOC_LITERAL(1, 10, 9), // "connected"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 12), // "dataReceived"
QT_MOC_LITERAL(4, 34, 4), // "data"
QT_MOC_LITERAL(5, 39, 7), // "sigData"
QT_MOC_LITERAL(6, 47, 11), // "ChannelData"
QT_MOC_LITERAL(7, 59, 14), // "dataChunkReady"
QT_MOC_LITERAL(8, 74, 17), // "foundHeaderSignal"
QT_MOC_LITERAL(9, 92, 15), // "handledata_azjz"
QT_MOC_LITERAL(10, 108, 5), // "sigcj"
QT_MOC_LITERAL(11, 114, 8), // "codedata"
QT_MOC_LITERAL(12, 123, 4), // "code"
QT_MOC_LITERAL(13, 128, 21), // "locationDataProcessed"
QT_MOC_LITERAL(14, 150, 8), // "latitude"
QT_MOC_LITERAL(15, 159, 9), // "longitude"
QT_MOC_LITERAL(16, 169, 16), // "coordinatesReady"
QT_MOC_LITERAL(17, 186, 1), // "x"
QT_MOC_LITERAL(18, 188, 1), // "y"
QT_MOC_LITERAL(19, 190, 1), // "z"
QT_MOC_LITERAL(20, 192, 10), // "time_delay"
QT_MOC_LITERAL(21, 203, 7), // "time_de"
QT_MOC_LITERAL(22, 211, 13), // "adjustedDelay"
QT_MOC_LITERAL(23, 225, 13), // "time_delay_02"
QT_MOC_LITERAL(24, 239, 13), // "time_delay_03"
QT_MOC_LITERAL(25, 253, 13), // "time_delay_04"
QT_MOC_LITERAL(26, 267, 14), // "GPScoordinates"
QT_MOC_LITERAL(27, 282, 11), // "timeUpdated"
QT_MOC_LITERAL(28, 294, 13), // "formattedTime"
QT_MOC_LITERAL(29, 308, 8), // "attitude"
QT_MOC_LITERAL(30, 317, 2), // "vh"
QT_MOC_LITERAL(31, 320, 4), // "roll"
QT_MOC_LITERAL(32, 325, 5), // "pitch"
QT_MOC_LITERAL(33, 331, 16), // "goldDataReceived"
QT_MOC_LITERAL(34, 348, 18), // "goldDataReceived_6"
QT_MOC_LITERAL(35, 367, 19), // "goldDataReceived_10"
QT_MOC_LITERAL(36, 387, 11), // "sendCommand"
QT_MOC_LITERAL(37, 399, 6), // "endsin"
QT_MOC_LITERAL(38, 406, 2), // "ti"
QT_MOC_LITERAL(39, 409, 5), // "value"
QT_MOC_LITERAL(40, 415, 3), // "ti1"
QT_MOC_LITERAL(41, 419, 5), // "times"
QT_MOC_LITERAL(42, 425, 6), // "sendps"
QT_MOC_LITERAL(43, 432, 18), // "packetCountUpdated"
QT_MOC_LITERAL(44, 451, 5), // "count"
QT_MOC_LITERAL(45, 457, 19), // "packetCountUpdated1"
QT_MOC_LITERAL(46, 477, 15), // "connectToServer"
QT_MOC_LITERAL(47, 493, 4), // "host"
QT_MOC_LITERAL(48, 498, 4), // "port"
QT_MOC_LITERAL(49, 503, 16), // "connectToServer1"
QT_MOC_LITERAL(50, 520, 5), // "host1"
QT_MOC_LITERAL(51, 526, 5), // "port1"
QT_MOC_LITERAL(52, 532, 8), // "sendData"
QT_MOC_LITERAL(53, 541, 10), // "sendData_2"
QT_MOC_LITERAL(54, 552, 14), // "saveDataToFile"
QT_MOC_LITERAL(55, 567, 16), // "handlePacklength"
QT_MOC_LITERAL(56, 584, 5), // "range"
QT_MOC_LITERAL(57, 590, 18), // "handleDataReceived"
QT_MOC_LITERAL(58, 609, 20), // "handleDataReceived_2"
QT_MOC_LITERAL(59, 630, 4), // "bind"
QT_MOC_LITERAL(60, 635, 12), // "QHostAddress"
QT_MOC_LITERAL(61, 648, 7), // "Address"
QT_MOC_LITERAL(62, 656, 10), // "handleData"
QT_MOC_LITERAL(63, 667, 10), // "timeleData"
QT_MOC_LITERAL(64, 678, 2), // "TG"
QT_MOC_LITERAL(65, 681, 11), // "handleData2"
QT_MOC_LITERAL(66, 693, 15), // "processChannels"
QT_MOC_LITERAL(67, 709, 22), // "QVector<QVector<int> >"
QT_MOC_LITERAL(68, 732, 11), // "channelData"
QT_MOC_LITERAL(69, 744, 16), // "valuesPerChannel"
QT_MOC_LITERAL(70, 761, 15), // "yourFunction_10"
QT_MOC_LITERAL(71, 777, 13), // "channelNumber"
QT_MOC_LITERAL(72, 791, 15), // "yourFunction_02"
QT_MOC_LITERAL(73, 807, 15), // "yourFunction_06"
QT_MOC_LITERAL(74, 823, 15), // "yourFunction_03"
QT_MOC_LITERAL(75, 839, 7), // "ceju_11"
QT_MOC_LITERAL(76, 847, 12), // "QVector<int>"
QT_MOC_LITERAL(77, 860, 16), // "QVector<double>&"
QT_MOC_LITERAL(78, 877, 16), // "threadTrans1Time"
QT_MOC_LITERAL(79, 894, 11), // "std::mutex&"
QT_MOC_LITERAL(80, 906, 5), // "mutex"
QT_MOC_LITERAL(81, 912, 19), // "saveTimeDelayToFile"
QT_MOC_LITERAL(82, 932, 10), // "saveToFile"
QT_MOC_LITERAL(83, 943, 4), // "Time"
QT_MOC_LITERAL(84, 948, 11), // "const char*"
QT_MOC_LITERAL(85, 960, 9), // "timestamp"
QT_MOC_LITERAL(86, 970, 8), // "golddata"
QT_MOC_LITERAL(87, 979, 12), // "attitudetime"
QT_MOC_LITERAL(88, 992, 24), // "onCurrentGoldCodeChanged"
QT_MOC_LITERAL(89, 1017, 20), // "onShengsuTextChanged"
QT_MOC_LITERAL(90, 1038, 4), // "text"
QT_MOC_LITERAL(91, 1043, 18), // "handleWidgetSignal"
QT_MOC_LITERAL(92, 1062, 19), // "handleWidgetSignal1"
QT_MOC_LITERAL(93, 1082, 19), // "handleWidgetSignal2"
QT_MOC_LITERAL(94, 1102, 19), // "handleWidgetSignal3"
QT_MOC_LITERAL(95, 1122, 15), // "handleConnected"
QT_MOC_LITERAL(96, 1138, 14), // "onDisConnected"
QT_MOC_LITERAL(97, 1153, 9) // "onTimeout"

    },
    "TcpClient\0connected\0\0dataReceived\0"
    "data\0sigData\0ChannelData\0dataChunkReady\0"
    "foundHeaderSignal\0handledata_azjz\0"
    "sigcj\0codedata\0code\0locationDataProcessed\0"
    "latitude\0longitude\0coordinatesReady\0"
    "x\0y\0z\0time_delay\0time_de\0adjustedDelay\0"
    "time_delay_02\0time_delay_03\0time_delay_04\0"
    "GPScoordinates\0timeUpdated\0formattedTime\0"
    "attitude\0vh\0roll\0pitch\0goldDataReceived\0"
    "goldDataReceived_6\0goldDataReceived_10\0"
    "sendCommand\0endsin\0ti\0value\0ti1\0times\0"
    "sendps\0packetCountUpdated\0count\0"
    "packetCountUpdated1\0connectToServer\0"
    "host\0port\0connectToServer1\0host1\0port1\0"
    "sendData\0sendData_2\0saveDataToFile\0"
    "handlePacklength\0range\0handleDataReceived\0"
    "handleDataReceived_2\0bind\0QHostAddress\0"
    "Address\0handleData\0timeleData\0TG\0"
    "handleData2\0processChannels\0"
    "QVector<QVector<int> >\0channelData\0"
    "valuesPerChannel\0yourFunction_10\0"
    "channelNumber\0yourFunction_02\0"
    "yourFunction_06\0yourFunction_03\0ceju_11\0"
    "QVector<int>\0QVector<double>&\0"
    "threadTrans1Time\0std::mutex&\0mutex\0"
    "saveTimeDelayToFile\0saveToFile\0Time\0"
    "const char*\0timestamp\0golddata\0"
    "attitudetime\0onCurrentGoldCodeChanged\0"
    "onShengsuTextChanged\0text\0handleWidgetSignal\0"
    "handleWidgetSignal1\0handleWidgetSignal2\0"
    "handleWidgetSignal3\0handleConnected\0"
    "onDisConnected\0onTimeout"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TcpClient[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      62,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      29,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  324,    2, 0x06 /* Public */,
       3,    1,  325,    2, 0x06 /* Public */,
       5,    2,  328,    2, 0x06 /* Public */,
       7,    0,  333,    2, 0x06 /* Public */,
       8,    0,  334,    2, 0x06 /* Public */,
       9,    1,  335,    2, 0x06 /* Public */,
      10,    0,  338,    2, 0x06 /* Public */,
      11,    1,  339,    2, 0x06 /* Public */,
      12,    1,  342,    2, 0x06 /* Public */,
      13,    2,  345,    2, 0x06 /* Public */,
      16,    3,  350,    2, 0x06 /* Public */,
      20,    2,  357,    2, 0x06 /* Public */,
      23,    2,  362,    2, 0x06 /* Public */,
      24,    2,  367,    2, 0x06 /* Public */,
      25,    2,  372,    2, 0x06 /* Public */,
      26,    2,  377,    2, 0x06 /* Public */,
      27,    1,  382,    2, 0x06 /* Public */,
      29,    3,  385,    2, 0x06 /* Public */,
      33,    0,  392,    2, 0x06 /* Public */,
      34,    0,  393,    2, 0x06 /* Public */,
      35,    0,  394,    2, 0x06 /* Public */,
      36,    0,  395,    2, 0x06 /* Public */,
      37,    0,  396,    2, 0x06 /* Public */,
      38,    1,  397,    2, 0x06 /* Public */,
      40,    1,  400,    2, 0x06 /* Public */,
      41,    1,  403,    2, 0x06 /* Public */,
      42,    0,  406,    2, 0x06 /* Public */,
      43,    1,  407,    2, 0x06 /* Public */,
      45,    1,  410,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      46,    2,  413,    2, 0x0a /* Public */,
      49,    2,  418,    2, 0x0a /* Public */,
      52,    1,  423,    2, 0x0a /* Public */,
      53,    1,  426,    2, 0x0a /* Public */,
      54,    1,  429,    2, 0x0a /* Public */,
      55,    1,  432,    2, 0x0a /* Public */,
      57,    0,  435,    2, 0x0a /* Public */,
      58,    0,  436,    2, 0x0a /* Public */,
      59,    2,  437,    2, 0x0a /* Public */,
      62,    1,  442,    2, 0x0a /* Public */,
      63,    1,  445,    2, 0x0a /* Public */,
      64,    0,  448,    2, 0x0a /* Public */,
      65,    1,  449,    2, 0x0a /* Public */,
      66,    2,  452,    2, 0x0a /* Public */,
      70,    2,  457,    2, 0x0a /* Public */,
      72,    2,  462,    2, 0x0a /* Public */,
      73,    2,  467,    2, 0x0a /* Public */,
      74,    2,  472,    2, 0x0a /* Public */,
      75,    5,  477,    2, 0x0a /* Public */,
      81,    2,  488,    2, 0x0a /* Public */,
      82,    2,  493,    2, 0x0a /* Public */,
      83,    1,  498,    2, 0x0a /* Public */,
      86,    1,  501,    2, 0x0a /* Public */,
      87,    1,  504,    2, 0x0a /* Public */,
      88,    1,  507,    2, 0x0a /* Public */,
      89,    1,  510,    2, 0x0a /* Public */,
      91,    0,  513,    2, 0x0a /* Public */,
      92,    0,  514,    2, 0x0a /* Public */,
      93,    0,  515,    2, 0x0a /* Public */,
      94,    0,  516,    2, 0x0a /* Public */,
      95,    0,  517,    2, 0x08 /* Private */,
      96,    0,  518,    2, 0x08 /* Private */,
      97,    0,  519,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 6,    2,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   14,   15,
    QMetaType::Void, QMetaType::Double, QMetaType::Double, QMetaType::Double,   17,   18,   19,
    QMetaType::Void, QMetaType::Double, QMetaType::Double,   21,   22,
    QMetaType::Void, QMetaType::Double, QMetaType::Double,   21,   22,
    QMetaType::Void, QMetaType::Double, QMetaType::Double,   21,   22,
    QMetaType::Void, QMetaType::Double, QMetaType::Double,   21,   22,
    QMetaType::Void, QMetaType::Double, QMetaType::Double,   14,   15,
    QMetaType::Void, QMetaType::QString,   28,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,   30,   31,   32,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   39,
    QMetaType::Void, QMetaType::Bool,   39,
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   44,
    QMetaType::Void, QMetaType::Int,   44,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::UShort,   47,   48,
    QMetaType::Void, QMetaType::QString, QMetaType::UShort,   50,   51,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::Int,   56,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 60, QMetaType::UShort,   61,   48,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Int,
    QMetaType::Void, QMetaType::QByteArray,    4,
    QMetaType::Void, 0x80000000 | 67, QMetaType::Int,   68,   69,
    QMetaType::Void, QMetaType::Double, QMetaType::Int,   21,   71,
    QMetaType::Void, QMetaType::Double, QMetaType::Int,   21,   71,
    QMetaType::Void, QMetaType::Double, QMetaType::Int,   21,   71,
    QMetaType::Void, QMetaType::Double, QMetaType::Int,   21,   71,
    QMetaType::Void, 0x80000000 | 76, QMetaType::Int, QMetaType::Int, 0x80000000 | 77, 0x80000000 | 79,   68,   69,   71,   78,   80,
    QMetaType::Void, QMetaType::Int, QMetaType::Double,   71,   21,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   14,   15,
    QMetaType::Void, 0x80000000 | 84,   85,
    QMetaType::Void, QMetaType::UInt,   39,
    QMetaType::Double, QMetaType::QByteArray,    4,
    QMetaType::Void, QMetaType::Int,   12,
    QMetaType::Void, QMetaType::QString,   90,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void TcpClient::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TcpClient *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->connected(); break;
        case 1: _t->dataReceived((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 2: _t->sigData((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< ChannelData(*)>(_a[2]))); break;
        case 3: _t->dataChunkReady(); break;
        case 4: _t->foundHeaderSignal(); break;
        case 5: _t->handledata_azjz((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 6: _t->sigcj(); break;
        case 7: _t->codedata((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 8: _t->code((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 9: _t->locationDataProcessed((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 10: _t->coordinatesReady((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3]))); break;
        case 11: _t->time_delay((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2]))); break;
        case 12: _t->time_delay_02((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2]))); break;
        case 13: _t->time_delay_03((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2]))); break;
        case 14: _t->time_delay_04((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2]))); break;
        case 15: _t->GPScoordinates((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2]))); break;
        case 16: _t->timeUpdated((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 17: _t->attitude((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 18: _t->goldDataReceived(); break;
        case 19: _t->goldDataReceived_6(); break;
        case 20: _t->goldDataReceived_10(); break;
        case 21: _t->sendCommand(); break;
        case 22: _t->endsin(); break;
        case 23: _t->ti((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 24: _t->ti1((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 25: _t->times((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 26: _t->sendps(); break;
        case 27: _t->packetCountUpdated((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 28: _t->packetCountUpdated1((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 29: _t->connectToServer((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const quint16(*)>(_a[2]))); break;
        case 30: _t->connectToServer1((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 31: _t->sendData((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 32: _t->sendData_2((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 33: _t->saveDataToFile((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 34: _t->handlePacklength((*reinterpret_cast< const int(*)>(_a[1]))); break;
        case 35: _t->handleDataReceived(); break;
        case 36: _t->handleDataReceived_2(); break;
        case 37: _t->bind((*reinterpret_cast< QHostAddress(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 38: _t->handleData((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 39: _t->timeleData((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 40: { int _r = _t->TG();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 41: _t->handleData2((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 42: _t->processChannels((*reinterpret_cast< const QVector<QVector<int> >(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 43: _t->yourFunction_10((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 44: _t->yourFunction_02((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 45: _t->yourFunction_06((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 46: _t->yourFunction_03((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 47: _t->ceju_11((*reinterpret_cast< const QVector<int>(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< QVector<double>(*)>(_a[4])),(*reinterpret_cast< std::mutex(*)>(_a[5]))); break;
        case 48: _t->saveTimeDelayToFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2]))); break;
        case 49: _t->saveToFile((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 50: _t->Time((*reinterpret_cast< const char*(*)>(_a[1]))); break;
        case 51: _t->golddata((*reinterpret_cast< uint(*)>(_a[1]))); break;
        case 52: { double _r = _t->attitudetime((*reinterpret_cast< const QByteArray(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        case 53: _t->onCurrentGoldCodeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 54: _t->onShengsuTextChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 55: _t->handleWidgetSignal(); break;
        case 56: _t->handleWidgetSignal1(); break;
        case 57: _t->handleWidgetSignal2(); break;
        case 58: _t->handleWidgetSignal3(); break;
        case 59: _t->handleConnected(); break;
        case 60: _t->onDisConnected(); break;
        case 61: _t->onTimeout(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 42:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QVector<QVector<int> > >(); break;
            }
            break;
        case 47:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QVector<int> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::connected)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::dataReceived)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(int , ChannelData );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::sigData)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::dataChunkReady)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::foundHeaderSignal)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::handledata_azjz)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::sigcj)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::codedata)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::code)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(const QString & , const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::locationDataProcessed)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(double , double , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::coordinatesReady)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(double , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::time_delay)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(double , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::time_delay_02)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(double , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::time_delay_03)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(double , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::time_delay_04)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(double , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::GPScoordinates)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::timeUpdated)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::attitude)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::goldDataReceived)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::goldDataReceived_6)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::goldDataReceived_10)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::sendCommand)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::endsin)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::ti)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::ti1)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::times)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::sendps)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::packetCountUpdated)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (TcpClient::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpClient::packetCountUpdated1)) {
                *result = 28;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TcpClient::staticMetaObject = { {
    QMetaObject::SuperData::link<QThread::staticMetaObject>(),
    qt_meta_stringdata_TcpClient.data,
    qt_meta_data_TcpClient,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TcpClient::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TcpClient::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TcpClient.stringdata0))
        return static_cast<void*>(this);
    return QThread::qt_metacast(_clname);
}

int TcpClient::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 62)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 62;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 62)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 62;
    }
    return _id;
}

// SIGNAL 0
void TcpClient::connected()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void TcpClient::dataReceived(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void TcpClient::sigData(int _t1, ChannelData _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void TcpClient::dataChunkReady()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void TcpClient::foundHeaderSignal()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void TcpClient::handledata_azjz(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void TcpClient::sigcj()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void TcpClient::codedata(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void TcpClient::code(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void TcpClient::locationDataProcessed(const QString & _t1, const QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void TcpClient::coordinatesReady(double _t1, double _t2, double _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void TcpClient::time_delay(double _t1, double _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void TcpClient::time_delay_02(double _t1, double _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void TcpClient::time_delay_03(double _t1, double _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void TcpClient::time_delay_04(double _t1, double _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void TcpClient::GPScoordinates(double _t1, double _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 15, _a);
}

// SIGNAL 16
void TcpClient::timeUpdated(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void TcpClient::attitude(QString _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void TcpClient::goldDataReceived()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void TcpClient::goldDataReceived_6()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void TcpClient::goldDataReceived_10()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void TcpClient::sendCommand()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void TcpClient::endsin()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void TcpClient::ti(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 23, _a);
}

// SIGNAL 24
void TcpClient::ti1(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 24, _a);
}

// SIGNAL 25
void TcpClient::times(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 25, _a);
}

// SIGNAL 26
void TcpClient::sendps()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void TcpClient::packetCountUpdated(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 27, _a);
}

// SIGNAL 28
void TcpClient::packetCountUpdated1(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 28, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
