#pragma once
#include "../Template/SingleInstanceT.h"

/*
 * 数据管理
 */

class MapDataManager : public SingleInstanceT<MapDataManager>
{
public:
	MapDataManager();
	~MapDataManager();

	// 设置地图层级
	void setMapLevel(int level);
	// 获取地图层级
	int mapLevel();

private:
	int m_mapLevel;	// 地图层级
};

