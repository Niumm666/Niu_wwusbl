#pragma once
#include <QMetaType>
#include <QPair>
#include <QHash> 

/*
 * 地理几何数据
 * 瓦片地图坐标投影：GCJ02 Web 墨卡托投影
 * 搞得地图瓦片坐标格式为列在前行在后，例如：(0,0),(1,0),(2,0);
 */

#define PIXMAP_SIZE 256

// 瓦片坐标
struct TileCoord
{
	TileCoord() = default;
	TileCoord(int _x, int _y) : x(_x), y(_y) {}
	int x;
	int y;
};
Q_DECLARE_METATYPE(TileCoord)

//操作符重载（==）
bool operator ==(const TileCoord &left, const TileCoord &right);
//重写全局函数qHash
uint qHash(const TileCoord &tileCoord);

// 经纬度坐标
struct GeoCoord
{
	GeoCoord() = default;
	GeoCoord(double _lon, double _lat) : lon(_lon), lat(_lat) {}
	double lon;  // 经度
	double lat;  // 纬度
};
Q_DECLARE_METATYPE(GeoCoord)