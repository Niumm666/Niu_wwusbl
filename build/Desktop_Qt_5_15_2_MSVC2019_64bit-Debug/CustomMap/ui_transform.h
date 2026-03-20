/********************************************************************************
** Form generated from reading UI file 'transform.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TRANSFORM_H
#define UI_TRANSFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Transform
{
public:
    QLabel *label_6;
    QLabel *label_7;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit_5;
    QLabel *label_8;
    QLineEdit *lineEdit_6;
    QLabel *label_9;
    QLabel *label_10;
    QLineEdit *lineEdit_7;
    QLabel *label_11;
    QLineEdit *lineEdit_8;
    QLabel *label_12;
    QLineEdit *lineEdit_9;
    QLabel *label_13;
    QPushButton *pushButton_3;
    QPushButton *pushButton;

    void setupUi(QWidget *Transform)
    {
        if (Transform->objectName().isEmpty())
            Transform->setObjectName(QString::fromUtf8("Transform"));
        Transform->resize(805, 504);
        label_6 = new QLabel(Transform);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(100, 60, 61, 41));
        label_7 = new QLabel(Transform);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(180, 60, 61, 41));
        lineEdit = new QLineEdit(Transform);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(220, 70, 121, 31));
        lineEdit_5 = new QLineEdit(Transform);
        lineEdit_5->setObjectName(QString::fromUtf8("lineEdit_5"));
        lineEdit_5->setGeometry(QRect(430, 70, 121, 31));
        label_8 = new QLabel(Transform);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(390, 60, 61, 41));
        lineEdit_6 = new QLineEdit(Transform);
        lineEdit_6->setObjectName(QString::fromUtf8("lineEdit_6"));
        lineEdit_6->setGeometry(QRect(630, 70, 121, 31));
        label_9 = new QLabel(Transform);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(590, 60, 61, 41));
        label_10 = new QLabel(Transform);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(100, 120, 61, 41));
        lineEdit_7 = new QLineEdit(Transform);
        lineEdit_7->setObjectName(QString::fromUtf8("lineEdit_7"));
        lineEdit_7->setGeometry(QRect(220, 120, 121, 31));
        label_11 = new QLabel(Transform);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(180, 120, 61, 41));
        lineEdit_8 = new QLineEdit(Transform);
        lineEdit_8->setObjectName(QString::fromUtf8("lineEdit_8"));
        lineEdit_8->setGeometry(QRect(430, 120, 121, 31));
        label_12 = new QLabel(Transform);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(390, 110, 61, 41));
        lineEdit_9 = new QLineEdit(Transform);
        lineEdit_9->setObjectName(QString::fromUtf8("lineEdit_9"));
        lineEdit_9->setGeometry(QRect(630, 120, 121, 31));
        label_13 = new QLabel(Transform);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(590, 110, 61, 41));
        pushButton_3 = new QPushButton(Transform);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(340, 200, 151, 41));
        pushButton = new QPushButton(Transform);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(110, 200, 80, 24));

        retranslateUi(Transform);

        QMetaObject::connectSlotsByName(Transform);
    } // setupUi

    void retranslateUi(QWidget *Transform)
    {
        Transform->setWindowTitle(QCoreApplication::translate("Transform", "Form", nullptr));
        label_6->setText(QCoreApplication::translate("Transform", "\345\243\260\345\244\264\357\274\232", nullptr));
        label_7->setText(QCoreApplication::translate("Transform", "X\357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("Transform", "Y\357\274\232", nullptr));
        label_9->setText(QCoreApplication::translate("Transform", "Z\357\274\232", nullptr));
        label_10->setText(QCoreApplication::translate("Transform", "GPS\357\274\232", nullptr));
        label_11->setText(QCoreApplication::translate("Transform", "X\357\274\232", nullptr));
        label_12->setText(QCoreApplication::translate("Transform", "Y\357\274\232", nullptr));
        label_13->setText(QCoreApplication::translate("Transform", "Z\357\274\232", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Transform", "\347\241\256\345\256\232", nullptr));
        pushButton->setText(QCoreApplication::translate("Transform", "zhuanhuan", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Transform: public Ui_Transform {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TRANSFORM_H
