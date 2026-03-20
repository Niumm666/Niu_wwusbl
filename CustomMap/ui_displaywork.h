/********************************************************************************
** Form generated from reading UI file 'displaywork.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DISPLAYWORK_H
#define UI_DISPLAYWORK_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_displaywork
{
public:
    QGridLayout *gridLayout;
    QWidget *widget;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton2;
    QCustomPlot *customPlot_1;
    QCustomPlot *customPlot_2;
    QLabel *label_2;
    QLineEdit *lineEdit_2;
    QLabel *label;
    QLineEdit *lineEdit;

    void setupUi(QWidget *displaywork)
    {
        if (displaywork->objectName().isEmpty())
            displaywork->setObjectName(QString::fromUtf8("displaywork"));
        displaywork->resize(631, 963);
        gridLayout = new QGridLayout(displaywork);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        widget = new QWidget(displaywork);
        widget->setObjectName(QString::fromUtf8("widget"));
        pushButton = new QPushButton(widget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(10, 41, 80, 24));
        QFont font;
        font.setPointSize(9);
        pushButton->setFont(font);
        pushButton_2 = new QPushButton(widget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(10, 71, 80, 24));
        pushButton2 = new QPushButton(widget);
        pushButton2->setObjectName(QString::fromUtf8("pushButton2"));
        pushButton2->setGeometry(QRect(10, 101, 80, 24));
        pushButton2->setFont(font);
        customPlot_1 = new QCustomPlot(widget);
        customPlot_1->setObjectName(QString::fromUtf8("customPlot_1"));
        customPlot_1->setGeometry(QRect(9, 132, 595, 400));
        customPlot_1->setMinimumSize(QSize(0, 400));
        customPlot_1->setStyleSheet(QString::fromUtf8("border:2px solid rgb(0,0,0);"));
        customPlot_2 = new QCustomPlot(widget);
        customPlot_2->setObjectName(QString::fromUtf8("customPlot_2"));
        customPlot_2->setGeometry(QRect(9, 537, 595, 400));
        customPlot_2->setMinimumSize(QSize(0, 400));
        customPlot_2->setStyleSheet(QString::fromUtf8("border:2px solid rgb(0,0,0);"));
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(167, 11, 51, 16));
        lineEdit_2 = new QLineEdit(widget);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));
        lineEdit_2->setGeometry(QRect(220, 10, 113, 23));
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(11, 11, 36, 16));
        lineEdit = new QLineEdit(widget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(53, 11, 108, 23));

        gridLayout->addWidget(widget, 0, 0, 1, 1);


        retranslateUi(displaywork);

        QMetaObject::connectSlotsByName(displaywork);
    } // setupUi

    void retranslateUi(QWidget *displaywork)
    {
        displaywork->setWindowTitle(QCoreApplication::translate("displaywork", "Form", nullptr));
        pushButton->setText(QCoreApplication::translate("displaywork", "\346\211\223\345\274\200\346\226\207\344\273\266", nullptr));
        pushButton_2->setText(QCoreApplication::translate("displaywork", "\345\201\234\346\255\242\345\233\236\346\224\276", nullptr));
        pushButton2->setText(QCoreApplication::translate("displaywork", "\345\210\207\346\215\242\351\200\232\351\201\223", nullptr));
        label_2->setText(QCoreApplication::translate("displaywork", "gold\347\240\201\357\274\232", nullptr));
        label->setText(QCoreApplication::translate("displaywork", "\351\207\217\347\250\213\357\274\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class displaywork: public Ui_displaywork {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DISPLAYWORK_H
