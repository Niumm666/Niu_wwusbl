/********************************************************************************
** Form generated from reading UI file 'waveformwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WAVEFORMWIDGET_H
#define UI_WAVEFORMWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_WaveformWidget
{
public:
    QCustomPlot *customPlot_1;
    QCustomPlot *customPlot_2;
    QCustomPlot *customPlot_3;
    QCustomPlot *customPlot_4;
    QPushButton *pushButton_4;
    QPushButton *pushButton_3;
    QPushButton *pushButton;
    QPushButton *pushButton_2;

    void setupUi(QWidget *WaveformWidget)
    {
        if (WaveformWidget->objectName().isEmpty())
            WaveformWidget->setObjectName(QString::fromUtf8("WaveformWidget"));
        WaveformWidget->resize(846, 1752);
        customPlot_1 = new QCustomPlot(WaveformWidget);
        customPlot_1->setObjectName(QString::fromUtf8("customPlot_1"));
        customPlot_1->setGeometry(QRect(20, 10, 754, 400));
        customPlot_1->setMinimumSize(QSize(0, 400));
        customPlot_1->setStyleSheet(QString::fromUtf8("border:2px solid rgb(0,0,0);"));
        customPlot_2 = new QCustomPlot(WaveformWidget);
        customPlot_2->setObjectName(QString::fromUtf8("customPlot_2"));
        customPlot_2->setGeometry(QRect(20, 420, 754, 400));
        customPlot_2->setMinimumSize(QSize(0, 400));
        customPlot_2->setStyleSheet(QString::fromUtf8("border:2px solid rgb(0,0,0);"));
        customPlot_3 = new QCustomPlot(WaveformWidget);
        customPlot_3->setObjectName(QString::fromUtf8("customPlot_3"));
        customPlot_3->setGeometry(QRect(20, 830, 754, 400));
        customPlot_3->setMinimumSize(QSize(0, 400));
        customPlot_3->setStyleSheet(QString::fromUtf8("border:2px solid rgb(0,0,0);"));
        customPlot_4 = new QCustomPlot(WaveformWidget);
        customPlot_4->setObjectName(QString::fromUtf8("customPlot_4"));
        customPlot_4->setGeometry(QRect(20, 1240, 754, 400));
        customPlot_4->setMinimumSize(QSize(0, 400));
        customPlot_4->setStyleSheet(QString::fromUtf8("border:2px solid rgb(0,0,0);"));
        pushButton_4 = new QPushButton(WaveformWidget);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setGeometry(QRect(310, 1660, 80, 24));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(pushButton_4->sizePolicy().hasHeightForWidth());
        pushButton_4->setSizePolicy(sizePolicy);
        pushButton_3 = new QPushButton(WaveformWidget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(222, 1660, 80, 24));
        sizePolicy.setHeightForWidth(pushButton_3->sizePolicy().hasHeightForWidth());
        pushButton_3->setSizePolicy(sizePolicy);
        pushButton = new QPushButton(WaveformWidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(50, 1660, 80, 24));
        sizePolicy.setHeightForWidth(pushButton->sizePolicy().hasHeightForWidth());
        pushButton->setSizePolicy(sizePolicy);
        pushButton_2 = new QPushButton(WaveformWidget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(136, 1660, 80, 24));
        sizePolicy.setHeightForWidth(pushButton_2->sizePolicy().hasHeightForWidth());
        pushButton_2->setSizePolicy(sizePolicy);

        retranslateUi(WaveformWidget);

        QMetaObject::connectSlotsByName(WaveformWidget);
    } // setupUi

    void retranslateUi(QWidget *WaveformWidget)
    {
        WaveformWidget->setWindowTitle(QCoreApplication::translate("WaveformWidget", "Form", nullptr));
        pushButton_4->setText(QCoreApplication::translate("WaveformWidget", "\345\210\207\346\215\2427,8\351\200\232\351\201\223", nullptr));
        pushButton_3->setText(QCoreApplication::translate("WaveformWidget", "\345\210\207\346\215\2425,6\351\200\232\351\201\223", nullptr));
        pushButton->setText(QCoreApplication::translate("WaveformWidget", "\345\210\207\346\215\2421,2\351\200\232\351\201\223", nullptr));
        pushButton_2->setText(QCoreApplication::translate("WaveformWidget", "\345\210\207\346\215\2423,4\351\200\232\351\201\223", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WaveformWidget: public Ui_WaveformWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WAVEFORMWIDGET_H
