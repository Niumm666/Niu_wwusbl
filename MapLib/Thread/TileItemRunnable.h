#pragma once
#include <QRunnable>
#include <QObject>
#include <QVector>
#include "../DataStruct/GeoData.h"

class TileItem;

class TileItemRunnable : public QObject, public QRunnable
{
	Q_OBJECT

	friend class MapView;

public:
	struct TileInfo { int x, y, level; };

	TileItemRunnable(const QVector<TileCoord> &vecTileCoord, int level);
	~TileItemRunnable();

	virtual void run() override;

signals:
	void itemLoaded(TileItem *item, int level);

private:
	QVector<TileCoord> m_vecTileCoord;
	int m_level;
};

