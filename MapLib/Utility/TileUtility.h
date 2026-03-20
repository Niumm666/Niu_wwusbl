#pragma once
#include <iostream>
#include <cmath>
#include <vector>
#include <QPoint>
#include <QPointF>
#include "../DataStruct/GeoData.h"

class TileUtility {
	friend class MapUtility;
public:
	/**
	 * 计算给定区域内的瓦片坐标
	 *
	 * @param coord1  区域的第一个坐标点
	 * @param coord2  区域的第二个坐标点
	 * @param level    瓦片的缩放级别（level level）
	 * @return        瓦片坐标集合
	 */
	static std::vector<std::pair<int, int>> CalculateTilesCoord(const GeoCoord& coord1, const GeoCoord& coord2, int level);

	/**
	 * 计算给定经纬度的瓦片坐标
	 *
	 * @param coord   经纬度坐标
	 * @param level    瓦片的缩放级别（level level）
	 * @return        瓦片坐标
	 */
	static std::pair<int, int> CalculateTileCoord(const GeoCoord &coord, int level);

private:
	/**
	 * 将经度转换为瓦片X坐标
	 *
	 * @param lon   经度值
	 * @param level  瓦片的缩放级别（level level）
	 * @return 瓦片X坐标
	 */
	static int lonToTileX(double lon, int level);

	/**
	 * 将纬度转换为瓦片Y坐标
	 *
	 * @param lat    纬度值
	 * @param level  瓦片的缩放级别（level level）
	 * @return       瓦片Y坐标
	 */
	static int latToTileY(double lat, int level);

private:
	/**
	 * 将地图层级下瓦片的像素点转换到经纬度
	 * 瓦片地图左上角为(0, 0)点
	 * @param pixelX   瓦片像素点X
	 * @param pixelY   瓦片像素点Y
	 * @param tileX    瓦片坐标X
	 * @param tileY    瓦片坐标Y
	 * @param level    瓦片层级
	 * @return         经纬度坐标
	 */
	static GeoCoord pixelToLonLat(double pixelX, double pixelY, int tileX, int tileY, int level);
	static double pixelXToLon(double pixelX, double tileX, int level);
	static double pixelXToLat(double pixelY, double tileY, int level);
	static double lonToMapPixel(double lon, int level);
	static double latToMapPixel(double lat, int level);
	// 参考资料：http://wiki.openstreetmap.org/wiki/Slippy_map_tilenames
	// 适用地图：高德，Google Map，OSM
	static double mathSinH(double value);

private:
	/**
	 * 获取地图层级下X/Y轴上的瓦片数量
	 * @param level    瓦片层级
	 * @return 		   瓦片数量
	 */
	static int mapSize(int level);
};
