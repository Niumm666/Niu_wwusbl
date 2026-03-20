//#include "AbstractGeoItem.h"
#include "QGraphicsItem"
/*
 * ИЁБъ
 */

//class QPropertyAnimation;

class  topitem:public QObject, public QGraphicsItem
{
    Q_OBJECT
public:
    topitem(QGraphicsItem *parent = nullptr);
    ~topitem();

protected:
	virtual QRectF boundingRect() const override;
	virtual void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;
signals:
    void PaintChartAfter(QPainter *painter);
private:
//	QPropertyAnimation *m_animation;
//	int m_radius;
};

