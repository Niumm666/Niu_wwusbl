#include <QRunnable>
#include <QObject>
#include <QVector>
#include <QList>
#include "../DataStruct/GeoData.h"

class TileItem;

class TileItemAllRunnable : public QObject, public QRunnable
{
	Q_OBJECT

	friend class MapView;

public:
	struct TileInfo { int x, y, level; };

	TileItemAllRunnable(const QVector<TileCoord> &vecTileCoord, int level);
	~TileItemAllRunnable();

	virtual void run() override;

signals:
	void itemLoaded(QList<TileItem *> items, int level);

private:
	QVector<TileCoord> m_vecTileCoord;
	int m_level;
};

