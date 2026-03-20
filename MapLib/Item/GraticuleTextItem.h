#include <QGraphicsTextItem>

/*
 * ¾­Î³ÍøÎÄ±¾
 */

class GraticuleTextItem : public QGraphicsTextItem
{
public:
	GraticuleTextItem(QGraphicsItem *parent = nullptr);
	GraticuleTextItem(const QString &text, QGraphicsItem *parent = nullptr);

protected:
	virtual void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;
};

