#-------------------------------------------------
#
# Project created by QtCreator 2024-03-27T08:49:44
#
#-------------------------------------------------

QT       +=core gui svg network charts serialport widgets printsupport

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
DEFINES += GEOGRAPHICLIB_SHARED_LIB=0
TARGET = CustomMap
TEMPLATE = app

# The following define makes your compiler emit warnings if you use
# any feature of Qt which has been marked as deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS
Debug:DESTDIR = $$PWD/../out/debug
Release:DESTDIR = $$PWD/../out/release
DESTDIR = $$PWD/bin
# You can also make your code fail to compile if you use deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0
include($$PWD/qcustomplot/qcustomplot.pri)
include($$PWD/customplot/customplot.pri)
CONFIG += c++11

SOURCES += \
        displaywork.cpp \
        internet.cpp \
        main.cpp \
        serialcorresponde.cpp \
        serialcorresponde2.cpp \
        serialport.cpp \
        signal_processing.cpp \
        tcpclient.cpp \
        tg.cpp \
        transform.cpp \
        usbl_matrix.cpp \
        waveformwidget.cpp \
        widget.cpp \
        workparameter.cpp

HEADERS += \
    AcousticDataStruct.h \
    baseheader.h \
    displaywork.h \
    internet.h \
    public.h \
    serialcorresponde.h \
    serialcorresponde2.h \
    serialport.h \
    signal_processing.h \
    tcpclient.h \
    tg.h \
    transform.h \
    usbl_matrix.h \
    waveformwidget.h \
        widget.h \
    workparameter.h

FORMS += \
        displaywork.ui \
        internet.ui \
        serialport.ui \
        transform.ui \
        waveformwidget.ui \
        widget.ui \
        workparameter.ui

#include(../MapLib/MapLib.pri)

#DEFINES += GEOGRAPHICLIB_SHARED_LIB=0
# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

win32:CONFIG(release, debug|release): LIBS += -L$$PWD/../out/release/ -lMapLib
else:win32:CONFIG(debug, debug|release): LIBS += -L$$PWD/../out/debug/ -lMapLib

INCLUDEPATH += $$PWD/../MapLib/MapView
DEPENDPATH += $$PWD/../out/debug


CONFIG(debug, debug|release){
win32: LIBS += -L$$PWD/QT/GeographicLib-2.3/lib/ -lGeographicLib_d
}else{
win32: LIBS += -L$$PWD/QT/GeographicLib-2.3/lib/ -lGeographicLib
}
INCLUDEPATH += $$PWD/QT/GeographicLib-2.3/include
DEPENDPATH += $$PWD/QT/GeographicLib-2.3/include
CONFIG(debug, debug|release){
win32:!win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/GeographicLib.lib
else:win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/libGeographicLib.a
win32: LIBS += -L$$PWD/QT/GeographicLib-2.3/lib/ -lGeographicLib_d
}else{

win32:!win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/GeographicLib.lib
else:win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/libGeographicLib.a
win32: LIBS += -L$$PWD/QT/GeographicLib-2.3/lib/ -lGeographicLib

}

INCLUDEPATH += $$PWD/QT/GeographicLib-2.3/include
DEPENDPATH += $$PWD/QT/GeographicLib-2.3/include

CONFIG(debug, debug|release){

win32:!win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/GeographicLib_d.lib
else:win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/libGeographicLib_d.a
}else{

win32:!win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/GeographicLib.lib
else:win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/libGeographicLib.a
}
win32: LIBS += -L$$PWD/QT/GeographicLib-2.3/lib/ -lGeographicLib_d-i

INCLUDEPATH += $$PWD/QT/GeographicLib-2.3/include
DEPENDPATH += $$PWD/QT/GeographicLib-2.3/include

win32:!win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/GeographicLib_d-i.lib
else:win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/libGeographicLib_d-i.a

win32: LIBS += -L$$PWD/QT/GeographicLib-2.3/lib/ -lGeographicLib-i

INCLUDEPATH += $$PWD/QT/GeographicLib-2.3/include
DEPENDPATH += $$PWD/QT/GeographicLib-2.3/include

win32:!win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/GeographicLib-i.lib
else:win32-g++: PRE_TARGETDEPS += $$PWD/QT/GeographicLib-2.3/lib/libGeographicLib-i.a

win32: LIBS += -L$$PWD/../out/release/ -lMapLib

INCLUDEPATH += $$PWD/../out/release
DEPENDPATH += $$PWD/../out/release

win32:CONFIG(release, debug|release): LIBS += -L$$PWD/out/release/ -lMapLib
else:win32:CONFIG(debug, debug|release): LIBS += -L$$PWD/out/debug/ -lMapLib

RESOURCES += \
    qrc.qrc
