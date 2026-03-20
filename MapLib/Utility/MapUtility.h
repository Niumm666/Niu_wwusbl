#pragma once
#include <QPointF>
#include "../DataStruct/GeoData.h"

class MapUtility
{
public:
	// 场景坐标转经纬度
	static GeoCoord geoCoordFromScene(QPointF scenePos, int level);
	// 场景坐标转瓦片坐标（瓦片坐标系）
	static TileCoord tileCoordFromScene(QPointF scenePos, int level);
	// 场景坐标转所在瓦片像素点坐标
	static QPointF tilePixelCoordFromScene(QPointF scenePos, int level);

	// 经纬度坐标转瓦片坐标（瓦片坐标系）
	static TileCoord tileCoordFromGeoCoord(GeoCoord geoCoord, int level);
	// 经纬度坐标转场景坐标
	static QPointF sceneCoordFromGeoCoord(GeoCoord geoCoord, int level);
	static QPointF sceneCoordFromGeoCoord(double lon, double lat, int level);
	
	// 经度值转场景坐标x值
	static double sceneXFromLon(double lon, int level);
	// 纬度值转场景坐标y值
	static double sceneYFromLat(double lat, int level);
	// 场景坐标x值转经度
	static double lonFromSceneX(double sceneX, int level);
	// 场景坐标y值转纬度
	static double latFromSceneY(double sceneY, int level);

	// 地图层级对应的网格数量
	static int graticulesGridCount(int level);
	// 地图层级对应的图片边长个数
	static int mapSideCount(int level);
	// 地图层级对应场景尺寸大小
	static int sceneSize(int level);
	// 地图层级对应比例尺
	static int scaleValue(double lat, int level);

        static void SetGridFold(double gridfold){GridFold=gridfold;}
private:
        static double GridFold;
};

