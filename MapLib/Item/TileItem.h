#include <QGraphicsPixmapItem>

class TileItem : public QGraphicsPixmapItem
{
public:
	TileItem();
	TileItem(const QPixmap &pixmap, int tileX, int tileY, QGraphicsItem *parent = nullptr);
	~TileItem();

	int x();
	int y();

private:
	int m_tileX;	// ÁÐºÅ
	int m_tileY;	// ÐÐºÅ
	static int m_newCount;
	static int m_delCount;
};

