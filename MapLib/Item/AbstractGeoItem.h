#include "QGraphicsItem"


/*
 * 地理几何图元抽象类
 */

class AbstractGeoItem : public QGraphicsItem
{
public:
	AbstractGeoItem(QGraphicsItem *parent = nullptr);
	virtual ~AbstractGeoItem();

	// 设置地理位置
	void setGeoPos(double lon, double lat);
	// 更新地理位置
	void updateGeoPos();
	// 获取经度
	double lon();
	// 获取纬度
	double lat();

protected:
	double m_lon;	// 经度
	double m_lat;	// 纬度
};

