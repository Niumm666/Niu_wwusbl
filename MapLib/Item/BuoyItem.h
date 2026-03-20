#include "AbstractGeoItem.h"

/*
 * ИЁБъ
 */

class QPropertyAnimation;

class BuoyItem : public AbstractGeoItem
{
public:
	BuoyItem(QGraphicsItem *parent = nullptr);
	~BuoyItem();

protected:
	virtual QRectF boundingRect() const override;
	virtual void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;

private:
	QPropertyAnimation *m_animation;
	int m_radius;
};

