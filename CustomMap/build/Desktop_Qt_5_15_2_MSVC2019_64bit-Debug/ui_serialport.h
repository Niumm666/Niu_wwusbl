/********************************************************************************
** Form generated from reading UI file 'serialport.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERIALPORT_H
#define UI_SERIALPORT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Serialport
{
public:
    QHBoxLayout *horizontalLayout_2;
    QTabWidget *tabWidget;
    QWidget *tab;
    QVBoxLayout *verticalLayout_7;
    QLabel *label;
    QVBoxLayout *verticalLayout_3;
    QGridLayout *gridLayout_2;
    QLabel *label_12;
    QLabel *label_13;
    QComboBox *comboBox_5;
    QLabel *label_7;
    QLabel *label_ip_remote_2;
    QComboBox *comboBox_8;
    QLabel *label_ip_2;
    QComboBox *comboBox_9;
    QComboBox *comboBox_10;
    QLabel *label_14;
    QComboBox *comboBox_11;
    QComboBox *comboBox_12;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *pushButton_5;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QTextEdit *textEdit;
    QLabel *label_2;
    QVBoxLayout *verticalLayout_4;
    QGridLayout *gridLayout_3;
    QComboBox *comboBox_13;
    QLabel *label_16;
    QLabel *label_17;
    QComboBox *comboBox_16;
    QComboBox *comboBox_17;
    QComboBox *comboBox_6;
    QComboBox *comboBox_14;
    QLabel *label_8;
    QLabel *label_ip_3;
    QLabel *label_ip_remote_3;
    QLabel *label_15;
    QComboBox *comboBox_15;
    QVBoxLayout *verticalLayout_5;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *pushButton_6;
    QPushButton *pushButton_7;
    QPushButton *pushButton_8;
    QTextEdit *textEdit_2;
    QPushButton *pushButton;
    QPushButton *pushButton_9;
    QWidget *tab_2;
    QGridLayout *gridLayout_5;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_8;
    QGridLayout *gridLayout_4;
    QLabel *label_18;
    QLabel *label_19;
    QComboBox *comboBox_7;
    QLabel *label_9;
    QLabel *label_ip_remote_4;
    QComboBox *comboBox_18;
    QLabel *label_ip_4;
    QComboBox *comboBox_19;
    QComboBox *comboBox_20;
    QLabel *label_20;
    QComboBox *comboBox_21;
    QComboBox *comboBox_22;
    QHBoxLayout *horizontalLayout_6;
    QPushButton *pushButton_10;
    QPushButton *pushButton_11;
    QPushButton *pushButton_12;
    QTextEdit *textEdit_3;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_3;
    QLineEdit *lineEdit;
    QLabel *label_4;
    QTextEdit *textEdit_4;
    QPushButton *pushButton_2;

    void setupUi(QWidget *Serialport)
    {
        if (Serialport->objectName().isEmpty())
            Serialport->setObjectName(QString::fromUtf8("Serialport"));
        Serialport->resize(1047, 577);
        horizontalLayout_2 = new QHBoxLayout(Serialport);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        tabWidget = new QTabWidget(Serialport);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_7 = new QVBoxLayout(tab);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        label = new QLabel(tab);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout_7->addWidget(label);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_12 = new QLabel(tab);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setMinimumSize(QSize(50, 21));

        gridLayout_2->addWidget(label_12, 1, 0, 1, 1);

        label_13 = new QLabel(tab);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setMinimumSize(QSize(50, 21));

        gridLayout_2->addWidget(label_13, 0, 2, 1, 1);

        comboBox_5 = new QComboBox(tab);
        comboBox_5->setObjectName(QString::fromUtf8("comboBox_5"));

        gridLayout_2->addWidget(comboBox_5, 1, 3, 1, 1);

        label_7 = new QLabel(tab);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout_2->addWidget(label_7, 2, 0, 1, 1);

        label_ip_remote_2 = new QLabel(tab);
        label_ip_remote_2->setObjectName(QString::fromUtf8("label_ip_remote_2"));
        label_ip_remote_2->setMinimumSize(QSize(61, 21));

        gridLayout_2->addWidget(label_ip_remote_2, 1, 2, 1, 1);

        comboBox_8 = new QComboBox(tab);
        comboBox_8->setObjectName(QString::fromUtf8("comboBox_8"));

        gridLayout_2->addWidget(comboBox_8, 2, 1, 1, 1);

        label_ip_2 = new QLabel(tab);
        label_ip_2->setObjectName(QString::fromUtf8("label_ip_2"));
        label_ip_2->setMinimumSize(QSize(61, 21));

        gridLayout_2->addWidget(label_ip_2, 0, 0, 1, 1);

        comboBox_9 = new QComboBox(tab);
        comboBox_9->setObjectName(QString::fromUtf8("comboBox_9"));

        gridLayout_2->addWidget(comboBox_9, 0, 1, 1, 1);

        comboBox_10 = new QComboBox(tab);
        comboBox_10->setObjectName(QString::fromUtf8("comboBox_10"));

        gridLayout_2->addWidget(comboBox_10, 0, 3, 1, 1);

        label_14 = new QLabel(tab);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        gridLayout_2->addWidget(label_14, 2, 2, 1, 1);

        comboBox_11 = new QComboBox(tab);
        comboBox_11->setObjectName(QString::fromUtf8("comboBox_11"));

        gridLayout_2->addWidget(comboBox_11, 1, 1, 1, 1);

        comboBox_12 = new QComboBox(tab);
        comboBox_12->setObjectName(QString::fromUtf8("comboBox_12"));

        gridLayout_2->addWidget(comboBox_12, 2, 3, 1, 1);


        verticalLayout_3->addLayout(gridLayout_2);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        pushButton_5 = new QPushButton(tab);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));

        horizontalLayout_4->addWidget(pushButton_5);

        pushButton_3 = new QPushButton(tab);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));

        horizontalLayout_4->addWidget(pushButton_3);

        pushButton_4 = new QPushButton(tab);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));

        horizontalLayout_4->addWidget(pushButton_4);


        verticalLayout->addLayout(horizontalLayout_4);

        textEdit = new QTextEdit(tab);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));

        verticalLayout->addWidget(textEdit);


        verticalLayout_2->addLayout(verticalLayout);


        verticalLayout_3->addLayout(verticalLayout_2);


        verticalLayout_7->addLayout(verticalLayout_3);

        label_2 = new QLabel(tab);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout_7->addWidget(label_2);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        comboBox_13 = new QComboBox(tab);
        comboBox_13->setObjectName(QString::fromUtf8("comboBox_13"));

        gridLayout_3->addWidget(comboBox_13, 3, 1, 1, 1);

        label_16 = new QLabel(tab);
        label_16->setObjectName(QString::fromUtf8("label_16"));
        label_16->setMinimumSize(QSize(50, 21));

        gridLayout_3->addWidget(label_16, 1, 2, 1, 1);

        label_17 = new QLabel(tab);
        label_17->setObjectName(QString::fromUtf8("label_17"));

        gridLayout_3->addWidget(label_17, 3, 2, 1, 1);

        comboBox_16 = new QComboBox(tab);
        comboBox_16->setObjectName(QString::fromUtf8("comboBox_16"));

        gridLayout_3->addWidget(comboBox_16, 2, 1, 1, 1);

        comboBox_17 = new QComboBox(tab);
        comboBox_17->setObjectName(QString::fromUtf8("comboBox_17"));

        gridLayout_3->addWidget(comboBox_17, 3, 3, 1, 1);

        comboBox_6 = new QComboBox(tab);
        comboBox_6->setObjectName(QString::fromUtf8("comboBox_6"));

        gridLayout_3->addWidget(comboBox_6, 2, 3, 1, 1);

        comboBox_14 = new QComboBox(tab);
        comboBox_14->setObjectName(QString::fromUtf8("comboBox_14"));

        gridLayout_3->addWidget(comboBox_14, 1, 1, 1, 1);

        label_8 = new QLabel(tab);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout_3->addWidget(label_8, 3, 0, 1, 1);

        label_ip_3 = new QLabel(tab);
        label_ip_3->setObjectName(QString::fromUtf8("label_ip_3"));
        label_ip_3->setMinimumSize(QSize(61, 21));

        gridLayout_3->addWidget(label_ip_3, 1, 0, 1, 1);

        label_ip_remote_3 = new QLabel(tab);
        label_ip_remote_3->setObjectName(QString::fromUtf8("label_ip_remote_3"));
        label_ip_remote_3->setMinimumSize(QSize(61, 21));

        gridLayout_3->addWidget(label_ip_remote_3, 2, 2, 1, 1);

        label_15 = new QLabel(tab);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setMinimumSize(QSize(50, 21));

        gridLayout_3->addWidget(label_15, 2, 0, 1, 1);

        comboBox_15 = new QComboBox(tab);
        comboBox_15->setObjectName(QString::fromUtf8("comboBox_15"));

        gridLayout_3->addWidget(comboBox_15, 1, 3, 1, 1);


        verticalLayout_4->addLayout(gridLayout_3);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        pushButton_6 = new QPushButton(tab);
        pushButton_6->setObjectName(QString::fromUtf8("pushButton_6"));

        horizontalLayout_5->addWidget(pushButton_6);

        pushButton_7 = new QPushButton(tab);
        pushButton_7->setObjectName(QString::fromUtf8("pushButton_7"));

        horizontalLayout_5->addWidget(pushButton_7);

        pushButton_8 = new QPushButton(tab);
        pushButton_8->setObjectName(QString::fromUtf8("pushButton_8"));

        horizontalLayout_5->addWidget(pushButton_8);


        verticalLayout_6->addLayout(horizontalLayout_5);

        textEdit_2 = new QTextEdit(tab);
        textEdit_2->setObjectName(QString::fromUtf8("textEdit_2"));

        verticalLayout_6->addWidget(textEdit_2);


        verticalLayout_5->addLayout(verticalLayout_6);


        verticalLayout_4->addLayout(verticalLayout_5);


        verticalLayout_7->addLayout(verticalLayout_4);

        pushButton = new QPushButton(tab);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        verticalLayout_7->addWidget(pushButton);

        pushButton_9 = new QPushButton(tab);
        pushButton_9->setObjectName(QString::fromUtf8("pushButton_9"));

        verticalLayout_7->addWidget(pushButton_9);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        gridLayout_5 = new QGridLayout(tab_2);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        gridLayout_4 = new QGridLayout();
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        label_18 = new QLabel(tab_2);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setMinimumSize(QSize(50, 21));

        gridLayout_4->addWidget(label_18, 1, 0, 1, 1);

        label_19 = new QLabel(tab_2);
        label_19->setObjectName(QString::fromUtf8("label_19"));
        label_19->setMinimumSize(QSize(50, 21));

        gridLayout_4->addWidget(label_19, 0, 2, 1, 1);

        comboBox_7 = new QComboBox(tab_2);
        comboBox_7->setObjectName(QString::fromUtf8("comboBox_7"));

        gridLayout_4->addWidget(comboBox_7, 1, 3, 1, 1);

        label_9 = new QLabel(tab_2);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout_4->addWidget(label_9, 2, 0, 1, 1);

        label_ip_remote_4 = new QLabel(tab_2);
        label_ip_remote_4->setObjectName(QString::fromUtf8("label_ip_remote_4"));
        label_ip_remote_4->setMinimumSize(QSize(61, 21));

        gridLayout_4->addWidget(label_ip_remote_4, 1, 2, 1, 1);

        comboBox_18 = new QComboBox(tab_2);
        comboBox_18->setObjectName(QString::fromUtf8("comboBox_18"));

        gridLayout_4->addWidget(comboBox_18, 2, 1, 1, 1);

        label_ip_4 = new QLabel(tab_2);
        label_ip_4->setObjectName(QString::fromUtf8("label_ip_4"));
        label_ip_4->setMinimumSize(QSize(61, 21));

        gridLayout_4->addWidget(label_ip_4, 0, 0, 1, 1);

        comboBox_19 = new QComboBox(tab_2);
        comboBox_19->setObjectName(QString::fromUtf8("comboBox_19"));

        gridLayout_4->addWidget(comboBox_19, 0, 1, 1, 1);

        comboBox_20 = new QComboBox(tab_2);
        comboBox_20->setObjectName(QString::fromUtf8("comboBox_20"));

        gridLayout_4->addWidget(comboBox_20, 0, 3, 1, 1);

        label_20 = new QLabel(tab_2);
        label_20->setObjectName(QString::fromUtf8("label_20"));

        gridLayout_4->addWidget(label_20, 2, 2, 1, 1);

        comboBox_21 = new QComboBox(tab_2);
        comboBox_21->setObjectName(QString::fromUtf8("comboBox_21"));

        gridLayout_4->addWidget(comboBox_21, 1, 1, 1, 1);

        comboBox_22 = new QComboBox(tab_2);
        comboBox_22->setObjectName(QString::fromUtf8("comboBox_22"));

        gridLayout_4->addWidget(comboBox_22, 2, 3, 1, 1);


        verticalLayout_8->addLayout(gridLayout_4);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        pushButton_10 = new QPushButton(tab_2);
        pushButton_10->setObjectName(QString::fromUtf8("pushButton_10"));

        horizontalLayout_6->addWidget(pushButton_10);

        pushButton_11 = new QPushButton(tab_2);
        pushButton_11->setObjectName(QString::fromUtf8("pushButton_11"));

        horizontalLayout_6->addWidget(pushButton_11);

        pushButton_12 = new QPushButton(tab_2);
        pushButton_12->setObjectName(QString::fromUtf8("pushButton_12"));

        horizontalLayout_6->addWidget(pushButton_12);


        verticalLayout_8->addLayout(horizontalLayout_6);

        textEdit_3 = new QTextEdit(tab_2);
        textEdit_3->setObjectName(QString::fromUtf8("textEdit_3"));

        verticalLayout_8->addWidget(textEdit_3);


        gridLayout->addLayout(verticalLayout_8, 0, 0, 1, 1);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        label_3 = new QLabel(tab_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        verticalLayout_9->addWidget(label_3);

        lineEdit = new QLineEdit(tab_2);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        verticalLayout_9->addWidget(lineEdit);

        label_4 = new QLabel(tab_2);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        verticalLayout_9->addWidget(label_4);

        textEdit_4 = new QTextEdit(tab_2);
        textEdit_4->setObjectName(QString::fromUtf8("textEdit_4"));

        verticalLayout_9->addWidget(textEdit_4);

        pushButton_2 = new QPushButton(tab_2);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

        verticalLayout_9->addWidget(pushButton_2);


        gridLayout->addLayout(verticalLayout_9, 1, 0, 1, 1);


        gridLayout_5->addLayout(gridLayout, 0, 0, 1, 1);

        tabWidget->addTab(tab_2, QString());

        horizontalLayout_2->addWidget(tabWidget);


        retranslateUi(Serialport);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Serialport);
    } // setupUi

    void retranslateUi(QWidget *Serialport)
    {
        Serialport->setWindowTitle(QCoreApplication::translate("Serialport", "Form", nullptr));
        label->setText(QCoreApplication::translate("Serialport", "\345\247\277\346\200\201\344\270\262\345\217\243", nullptr));
        label_12->setText(QCoreApplication::translate("Serialport", "\346\225\260\346\215\256\344\275\215\357\274\232", nullptr));
        label_13->setText(QCoreApplication::translate("Serialport", "\346\263\242\347\211\271\347\216\207\357\274\232", nullptr));
        label_7->setText(QCoreApplication::translate("Serialport", "\345\201\234\346\255\242\344\275\215\357\274\232", nullptr));
        label_ip_remote_2->setText(QCoreApplication::translate("Serialport", "\346\240\241\351\252\214\344\275\215\357\274\232", nullptr));
        label_ip_2->setText(QCoreApplication::translate("Serialport", "\344\270\262\345\217\243\345\217\267\357\274\232", nullptr));
        label_14->setText(QCoreApplication::translate("Serialport", "\347\273\204\345\217\267  \357\274\232", nullptr));
        pushButton_5->setText(QCoreApplication::translate("Serialport", "\346\220\234\347\264\242\344\270\262\345\217\243", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Serialport", "\345\274\200\345\247\213\346\265\213\350\257\225", nullptr));
        pushButton_4->setText(QCoreApplication::translate("Serialport", "\345\201\234\346\255\242\346\265\213\350\257\225", nullptr));
        label_2->setText(QCoreApplication::translate("Serialport", "GPS\344\270\262\345\217\243", nullptr));
        label_16->setText(QCoreApplication::translate("Serialport", "\346\263\242\347\211\271\347\216\207\357\274\232", nullptr));
        label_17->setText(QCoreApplication::translate("Serialport", "\347\273\204\345\217\267  \357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("Serialport", "\345\201\234\346\255\242\344\275\215\357\274\232", nullptr));
        label_ip_3->setText(QCoreApplication::translate("Serialport", "\344\270\262\345\217\243\345\217\267\357\274\232", nullptr));
        label_ip_remote_3->setText(QCoreApplication::translate("Serialport", "\346\240\241\351\252\214\344\275\215\357\274\232", nullptr));
        label_15->setText(QCoreApplication::translate("Serialport", "\346\225\260\346\215\256\344\275\215\357\274\232", nullptr));
        pushButton_6->setText(QCoreApplication::translate("Serialport", "\346\220\234\347\264\242\344\270\262\345\217\243", nullptr));
        pushButton_7->setText(QCoreApplication::translate("Serialport", "\345\274\200\345\247\213\346\265\213\350\257\225", nullptr));
        pushButton_8->setText(QCoreApplication::translate("Serialport", "\345\201\234\346\255\242\346\265\213\350\257\225", nullptr));
        pushButton->setText(QCoreApplication::translate("Serialport", "\346\267\273\345\212\240\345\272\224\347\255\224\345\231\250", nullptr));
        pushButton_9->setText(QCoreApplication::translate("Serialport", "PushButton", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("Serialport", "\344\270\262\345\217\243\351\200\232\344\277\241", nullptr));
        label_18->setText(QCoreApplication::translate("Serialport", "\346\225\260\346\215\256\344\275\215\357\274\232", nullptr));
        label_19->setText(QCoreApplication::translate("Serialport", "\346\263\242\347\211\271\347\216\207\357\274\232", nullptr));
        label_9->setText(QCoreApplication::translate("Serialport", "\345\201\234\346\255\242\344\275\215\357\274\232", nullptr));
        label_ip_remote_4->setText(QCoreApplication::translate("Serialport", "\346\240\241\351\252\214\344\275\215\357\274\232", nullptr));
        label_ip_4->setText(QCoreApplication::translate("Serialport", "\344\270\262\345\217\243\345\217\267\357\274\232", nullptr));
        label_20->setText(QCoreApplication::translate("Serialport", "\347\273\204\345\217\267  \357\274\232", nullptr));
        pushButton_10->setText(QCoreApplication::translate("Serialport", "\346\220\234\347\264\242\344\270\262\345\217\243", nullptr));
        pushButton_11->setText(QCoreApplication::translate("Serialport", "\345\274\200\345\247\213\346\265\213\350\257\225", nullptr));
        pushButton_12->setText(QCoreApplication::translate("Serialport", "\345\201\234\346\255\242\346\265\213\350\257\225", nullptr));
        label_3->setText(QCoreApplication::translate("Serialport", "\345\217\221\351\200\201\345\221\275\344\273\244\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("Serialport", "\346\216\245\346\224\266\345\214\272\357\274\232", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Serialport", "\345\217\221\351\200\201", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("Serialport", "\345\272\224\347\255\224\345\231\250\351\205\215\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Serialport: public Ui_Serialport {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERIALPORT_H
