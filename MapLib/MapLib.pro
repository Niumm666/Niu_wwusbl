TARGET = MapLib
TEMPLATE = lib


include(MapLib.pri)

Debug:DESTDIR = $$PWD/../out/debug
Release:DESTDIR = $$PWD/../out/release

