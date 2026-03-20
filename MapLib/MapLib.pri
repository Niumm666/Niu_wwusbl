QT += gui widgets network core
DEFINES+=MAPLIB_EXPORT

HEADERS += \
    $$PWD/DataStruct/GeoData.h \
    $$PWD/DataStruct/MapDataManager.h \
    $$PWD/Item/AbstractGeoItem.h \
    $$PWD/Item/BuoyItem.h \
    $$PWD/Item/GraticuleTextItem.h \
    $$PWD/Item/TileItem.h \
    $$PWD/MapScene/MapScene.h \
    $$PWD/MapView/MapView.h \
    $$PWD/Thread/TileItemAllRunnable.h \
    $$PWD/Thread/TileItemRunnable.h \
    $$PWD/Template/SingleInstanceT.h \
    $$PWD/Utility/CommonUtility.h \
    $$PWD/Utility/MapUtility.h \
    $$PWD/Utility/TileItemCache.h \
    $$PWD/Utility/TileUtility.h \
    $$PWD/maplibglobal.h \
    $$PWD/Item/topitem.h

SOURCES += \
    $$PWD/DataStruct/GeoData.cpp \
    $$PWD/DataStruct/MapDataManager.cpp \
    $$PWD/Item/AbstractGeoItem.cpp \
    $$PWD/Item/BuoyItem.cpp \
    $$PWD/Item/GraticuleTextItem.cpp \
    $$PWD/Item/TileItem.cpp \
    $$PWD/MapScene/MapScene.cpp \
    $$PWD/Thread/TileItemAllRunnable.cpp \
    $$PWD/Thread/TileItemRunnable.cpp \
    $$PWD/Utility/CommonUtility.cpp \
    $$PWD/Utility/MapUtility.cpp \
    $$PWD/Utility/TileItemCache.cpp \
    $$PWD/Utility/TileUtility.cpp \
    $$PWD/Item/topItem.cpp \
    $$PWD/MapView/MapView.cpp
