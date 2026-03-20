#ifndef TRANSFORM_H
#define TRANSFORM_H

#include <QWidget>
#include "usbl_matrix.h"
namespace Ui {
class Transform;
}

class Transform : public QWidget
{
    Q_OBJECT

public:
    explicit Transform(QWidget *parent = nullptr);
    ~Transform();

private slots:
    void on_pushButton_3_clicked();
    void on_pushButton_clicked();

signals:
        void gps_v(double x1,double y1,double z1);
private:
    Ui::Transform *ui;
    QString replayFolderPath;
    usbl_matrix *usbl_ma;
};

#endif // TRANSFORM_H
