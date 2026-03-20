/********************************************************************************
** Form generated from reading UI file 'internet.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INTERNET_H
#define UI_INTERNET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Internet
{
public:
    QGridLayout *gridLayout_3;
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QGridLayout *gridLayout_ip;
    QLineEdit *lineEdit_ip;
    QLineEdit *lineEdit_ip_3;
    QLineEdit *lineEdit_port;
    QLineEdit *lineEdit_port_remote_2;
    QLabel *label_ip;
    QLabel *label_ip_remote_2;
    QLabel *label_3;
    QLineEdit *lineEdit_port_remote;
    QLabel *label_4;
    QLabel *label_2;
    QLineEdit *lineEdit_ip_2;
    QLabel *label_ip_remote;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_connect;
    QPushButton *pushButton_send;
    QPushButton *close_connectpushButton_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QTextEdit *textEdit;

    void setupUi(QWidget *Internet)
    {
        if (Internet->objectName().isEmpty())
            Internet->setObjectName(QString::fromUtf8("Internet"));
        Internet->resize(788, 577);
        gridLayout_3 = new QGridLayout(Internet);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout_ip = new QGridLayout();
        gridLayout_ip->setObjectName(QString::fromUtf8("gridLayout_ip"));
        lineEdit_ip = new QLineEdit(Internet);
        lineEdit_ip->setObjectName(QString::fromUtf8("lineEdit_ip"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(lineEdit_ip->sizePolicy().hasHeightForWidth());
        lineEdit_ip->setSizePolicy(sizePolicy);
        lineEdit_ip->setMinimumSize(QSize(157, 21));
        QFont font;
        font.setPointSize(9);
        lineEdit_ip->setFont(font);

        gridLayout_ip->addWidget(lineEdit_ip, 0, 1, 1, 1);

        lineEdit_ip_3 = new QLineEdit(Internet);
        lineEdit_ip_3->setObjectName(QString::fromUtf8("lineEdit_ip_3"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(lineEdit_ip_3->sizePolicy().hasHeightForWidth());
        lineEdit_ip_3->setSizePolicy(sizePolicy1);
        lineEdit_ip_3->setMinimumSize(QSize(157, 21));
        lineEdit_ip_3->setFont(font);

        gridLayout_ip->addWidget(lineEdit_ip_3, 2, 1, 1, 1);

        lineEdit_port = new QLineEdit(Internet);
        lineEdit_port->setObjectName(QString::fromUtf8("lineEdit_port"));
        sizePolicy1.setHeightForWidth(lineEdit_port->sizePolicy().hasHeightForWidth());
        lineEdit_port->setSizePolicy(sizePolicy1);
        lineEdit_port->setMinimumSize(QSize(115, 21));
        lineEdit_port->setMaximumSize(QSize(115, 16777215));
        lineEdit_port->setFont(font);

        gridLayout_ip->addWidget(lineEdit_port, 0, 3, 1, 1);

        lineEdit_port_remote_2 = new QLineEdit(Internet);
        lineEdit_port_remote_2->setObjectName(QString::fromUtf8("lineEdit_port_remote_2"));
        sizePolicy1.setHeightForWidth(lineEdit_port_remote_2->sizePolicy().hasHeightForWidth());
        lineEdit_port_remote_2->setSizePolicy(sizePolicy1);
        lineEdit_port_remote_2->setMinimumSize(QSize(115, 21));
        lineEdit_port_remote_2->setMaximumSize(QSize(115, 16777215));
        lineEdit_port_remote_2->setFont(font);

        gridLayout_ip->addWidget(lineEdit_port_remote_2, 2, 3, 1, 1);

        label_ip = new QLabel(Internet);
        label_ip->setObjectName(QString::fromUtf8("label_ip"));
        sizePolicy.setHeightForWidth(label_ip->sizePolicy().hasHeightForWidth());
        label_ip->setSizePolicy(sizePolicy);
        label_ip->setMinimumSize(QSize(61, 21));
        label_ip->setFont(font);

        gridLayout_ip->addWidget(label_ip, 0, 0, 1, 1);

        label_ip_remote_2 = new QLabel(Internet);
        label_ip_remote_2->setObjectName(QString::fromUtf8("label_ip_remote_2"));
        label_ip_remote_2->setMinimumSize(QSize(61, 21));
        label_ip_remote_2->setFont(font);

        gridLayout_ip->addWidget(label_ip_remote_2, 2, 0, 1, 1);

        label_3 = new QLabel(Internet);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(50, 21));
        label_3->setFont(font);

        gridLayout_ip->addWidget(label_3, 1, 2, 1, 1);

        lineEdit_port_remote = new QLineEdit(Internet);
        lineEdit_port_remote->setObjectName(QString::fromUtf8("lineEdit_port_remote"));
        sizePolicy1.setHeightForWidth(lineEdit_port_remote->sizePolicy().hasHeightForWidth());
        lineEdit_port_remote->setSizePolicy(sizePolicy1);
        lineEdit_port_remote->setMinimumSize(QSize(115, 21));
        lineEdit_port_remote->setMaximumSize(QSize(115, 16777215));
        lineEdit_port_remote->setFont(font);

        gridLayout_ip->addWidget(lineEdit_port_remote, 1, 3, 1, 1);

        label_4 = new QLabel(Internet);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(50, 21));
        label_4->setFont(font);

        gridLayout_ip->addWidget(label_4, 2, 2, 1, 1);

        label_2 = new QLabel(Internet);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(50, 21));
        label_2->setFont(font);

        gridLayout_ip->addWidget(label_2, 0, 2, 1, 1);

        lineEdit_ip_2 = new QLineEdit(Internet);
        lineEdit_ip_2->setObjectName(QString::fromUtf8("lineEdit_ip_2"));
        sizePolicy1.setHeightForWidth(lineEdit_ip_2->sizePolicy().hasHeightForWidth());
        lineEdit_ip_2->setSizePolicy(sizePolicy1);
        lineEdit_ip_2->setMinimumSize(QSize(157, 21));
        lineEdit_ip_2->setFont(font);

        gridLayout_ip->addWidget(lineEdit_ip_2, 1, 1, 1, 1);

        label_ip_remote = new QLabel(Internet);
        label_ip_remote->setObjectName(QString::fromUtf8("label_ip_remote"));
        label_ip_remote->setMinimumSize(QSize(61, 21));
        label_ip_remote->setFont(font);

        gridLayout_ip->addWidget(label_ip_remote, 1, 0, 1, 1);


        gridLayout->addLayout(gridLayout_ip, 0, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        pushButton_connect = new QPushButton(Internet);
        pushButton_connect->setObjectName(QString::fromUtf8("pushButton_connect"));
        sizePolicy.setHeightForWidth(pushButton_connect->sizePolicy().hasHeightForWidth());
        pushButton_connect->setSizePolicy(sizePolicy);
        pushButton_connect->setMinimumSize(QSize(132, 28));
        pushButton_connect->setFont(font);

        horizontalLayout_2->addWidget(pushButton_connect);

        pushButton_send = new QPushButton(Internet);
        pushButton_send->setObjectName(QString::fromUtf8("pushButton_send"));
        sizePolicy.setHeightForWidth(pushButton_send->sizePolicy().hasHeightForWidth());
        pushButton_send->setSizePolicy(sizePolicy);
        pushButton_send->setMinimumSize(QSize(132, 28));
        pushButton_send->setFont(font);

        horizontalLayout_2->addWidget(pushButton_send);

        close_connectpushButton_2 = new QPushButton(Internet);
        close_connectpushButton_2->setObjectName(QString::fromUtf8("close_connectpushButton_2"));
        sizePolicy.setHeightForWidth(close_connectpushButton_2->sizePolicy().hasHeightForWidth());
        close_connectpushButton_2->setSizePolicy(sizePolicy);
        close_connectpushButton_2->setMinimumSize(QSize(132, 28));
        close_connectpushButton_2->setFont(font);

        horizontalLayout_2->addWidget(close_connectpushButton_2);


        gridLayout_2->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        textEdit = new QTextEdit(Internet);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(textEdit->sizePolicy().hasHeightForWidth());
        textEdit->setSizePolicy(sizePolicy2);
        textEdit->setMinimumSize(QSize(415, 371));
        textEdit->setFont(font);

        horizontalLayout->addWidget(textEdit);


        verticalLayout->addLayout(horizontalLayout);


        gridLayout_2->addLayout(verticalLayout, 2, 0, 1, 1);


        gridLayout_3->addLayout(gridLayout_2, 0, 0, 1, 1);


        retranslateUi(Internet);

        QMetaObject::connectSlotsByName(Internet);
    } // setupUi

    void retranslateUi(QWidget *Internet)
    {
        Internet->setWindowTitle(QCoreApplication::translate("Internet", "Form", nullptr));
        lineEdit_ip->setText(QCoreApplication::translate("Internet", "192.168.4.100", nullptr));
        lineEdit_ip_3->setText(QCoreApplication::translate("Internet", "192.168.4.102", nullptr));
        lineEdit_port->setText(QCoreApplication::translate("Internet", "8888", nullptr));
        lineEdit_port_remote_2->setText(QCoreApplication::translate("Internet", "8000", nullptr));
        label_ip->setText(QCoreApplication::translate("Internet", "\346\234\254\346\234\272IP\357\274\232", nullptr));
        label_ip_remote_2->setText(QCoreApplication::translate("Internet", "\350\277\234\347\250\213IP2\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("Internet", "\347\253\257\345\217\243\357\274\232", nullptr));
        lineEdit_port_remote->setText(QCoreApplication::translate("Internet", "8000", nullptr));
        label_4->setText(QCoreApplication::translate("Internet", "\347\253\257\345\217\243\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("Internet", "\347\253\257\345\217\243\357\274\232", nullptr));
        lineEdit_ip_2->setText(QCoreApplication::translate("Internet", "192.168.4.103", nullptr));
        label_ip_remote->setText(QCoreApplication::translate("Internet", "\350\277\234\347\250\213IP\357\274\232", nullptr));
        pushButton_connect->setText(QCoreApplication::translate("Internet", "\345\210\233\345\273\272\350\277\236\346\216\245", nullptr));
        pushButton_send->setText(QCoreApplication::translate("Internet", "\346\226\255\345\274\200\344\270\216\347\254\254\344\272\214\344\270\252\346\234\215\345\212\241\345\231\250\347\232\204\350\277\236\346\216\245", nullptr));
        close_connectpushButton_2->setText(QCoreApplication::translate("Internet", "\346\226\255\345\274\200\350\277\236\346\216\245", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Internet: public Ui_Internet {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INTERNET_H
