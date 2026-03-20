#include "widget.h"
#include "ui_widget.h"
//#include "../MapLib/MapView/MapView.h"
#include "MapView.h"
#include "QDebug"
#include <GeographicLib/LocalCartesian.hpp>
#include "QDebug"
#include <QStandardItemModel>
#include <QFileDialog>
#include <QAction>
#include <QToolBar>
#include <QResizeEvent>
#include <QHBoxLayout>
#include <QToolBar>
#include <QMenu>
#include "workparameter.h"
#include "tcpclient.h"
#include <QtMath>
Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget),currentIndex(0),currentInd(0)
{
    ui->setupUi(this);
    this->setWindowTitle("");
    this->setMinimumWidth(200);

    QTimer *timer = new QTimer(this);
    timer->setSingleShot(true); // 设置为单次触发模式






    ui->toolButton_8->setEnabled(true);

    // 启用结束按钮，以便可以结束任务
    ui->toolButton_7->setEnabled(false);


    connect(ui->lineEdit_shengsu, &QLineEdit::textChanged, this, [=]() {
        // 启动或重新启动 QTimer
        timer->start(1500); // 设置定时器间隔，单位为毫秒
    });

    connect(timer, &QTimer::timeout, this, [=]() {
        // 获取最后一次改变的文本
        QString text = ui->lineEdit_shengsu->text();
        // 发送数据到 TcpClient
        m_pTcpSocket->onShengsuTextChanged(text);
    });

    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    // 在构造函数或其他地方初始化这些变量



    // 创建一个垂直布局管理器
    QVBoxLayout *verticalLayout = new QVBoxLayout(this);

    // 创建一个水平布局管理器
    QHBoxLayout *horizontalLayout = new QHBoxLayout();

    QWidget *widget4=ui->widget_4;
    int widget4Width =2440; // 替换为你想要的宽度
    int widget4Height = 50; // 替换为你想要的高度
    widget4->setFixedSize(widget4Width, widget4Height);

    // 创建调色板对象
    QPalette palette = widget4->palette();




    // 设置背景颜色为浅灰色
    //palette.setColor(QPalette::Background, Qt::lightGray);
    // 设置背景颜色为自定义浅灰色，你可以根据需要调整RGB值
    // palette.setColor(QPalette::Background, QColor(221, 221, 221));

    // 应用调色板到QWidget
    widget4->setAutoFillBackground(true);
    widget4->setPalette(palette);
    widget4->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

    QToolBar *toolbar = new QToolBar(this);

    // toolbar->setStyleSheet("background-color: lightGray;");


    int toolbarWidth = 2440; // 替换为你想要的宽度
    int toolbarHeight = 100; // 替换为你想要的高度
    toolbar->setFixedSize(toolbarWidth, toolbarHeight);

    QToolButton *toolButton = ui->toolButton; // 获取工具栏按钮
    toolButton->setStyleSheet("background-color: white;");
    QToolButton *toolButton_2 = ui->toolButton_2; // 获取工具栏按钮
    toolButton_2->setStyleSheet("background-color: white;");
    QToolButton *toolButton_3 = ui->toolButton_3; // 获取工具栏按钮
    toolButton_3->setStyleSheet("background-color: white;");
    QToolButton *toolButton_4 = ui->toolButton_4; // 获取工具栏按钮
    toolButton_4->setStyleSheet("background-color: white;");
    QToolButton *toolButton_6 = ui->toolButton_6; // 获取工具栏按钮
    toolButton_6->setStyleSheet("background-color: white;");

    QToolButton *toolButton_5 = ui->toolButton_5; // 获取工具栏按钮
    toolButton_5->setStyleSheet("background-color: white;");
    QToolButton *toolButton_8 = ui->toolButton_8; // 获取工具栏按钮
    toolButton_8->setStyleSheet("background-color: white;");
    QToolButton *toolButton_7 = ui->toolButton_7; // 获取工具栏按钮
    toolButton_7->setStyleSheet("background-color: white;");
    QToolButton *toolButton_9 = ui->toolButton_9; // 获取工具栏按钮
    toolButton_9->setStyleSheet("background-color: white;");
    QToolButton *toolButton_10 = ui->toolButton_10; // 获取工具栏按钮
    toolButton_10->setStyleSheet("background-color: white;");
    QToolButton *toolButton_11 = ui->toolButton_11; // 获取工具栏按钮
    toolButton_11->setStyleSheet("background-color: white;");
    QToolButton *toolButton_12 = ui->toolButton_12; // 获取工具栏按钮
    toolButton_12->setStyleSheet("background-color: white;");
    QToolButton *toolButton_14 = ui->toolButton_14; // 获取工具栏按钮
    toolButton_14->setStyleSheet("background-color: white;");

    // 使用样式表设置背景颜色为白色
    toolButton->setStyleSheet("background-color: white;");
    toolbar->addWidget(ui->toolButton);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_2);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_3);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_4);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_6);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_5);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_8);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_7);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_9);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_10);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_11);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_12);
    toolbar->addSeparator();
    toolbar->addWidget(ui->toolButton_14);
    toolbar->addSeparator();


    // // 创建 QScrollArea 用于包裹 widget
    QScrollArea *scrollArea = ui->scrollArea;
    scrollArea->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    scrollArea->setWidgetResizable(true);



    verticalLayout->addWidget(toolbar);
    verticalLayout->addWidget(ui->widget_4);

    // 将 ui->widget 添加到水平布局中，并让其占据3份
    horizontalLayout->addWidget(ui->widget_2, 4);


    //    // 将 ui->textEdit 添加到水平布局中，并让其占据1份
    horizontalLayout->addWidget(ui->scrollArea, 1.51);
    // 将水平布局添加到垂直布局中
    verticalLayout->addLayout(horizontalLayout);

    // 设置布局管理器
    this->setLayout(verticalLayout);


    QWidget *widget3 = ui->widget_3;
    QPainter painter(widget3);


    // 创建一个 QTabWidget
    ui->tabWidget_3 = new QTabWidget(widget3);
    ui->tabWidget_4 = new QTabWidget(widget3);


    // QTableWidget *tableWidget = new QTableWidget(4, 3, ui->tab_5);
   // tableWidget = new QTableWidget(4, 3, ui->tab_5);

//    // 设置表格的大小为 600x500
//    tableWidget->resize(600, 300);
//    // 计算每列的宽度
//    // 计算每列的宽度
//    int columnWidth = 600 / 3.5; // 总宽度除以列数再除以3

//    // 设置每列的宽度
//    tableWidget->setColumnWidth(0, columnWidth); // 第一列
//    tableWidget->setColumnWidth(1, columnWidth); // 第二列
//    tableWidget->setColumnWidth(2, columnWidth); // 第三列
//    // 设置表格的大小策略，使其充满父部件 widget3
//    tableWidget->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

//    // 将表格部件添加到布局或父部件中
//    // layout->addWidget(tableWidget); // 如果使用布局管理器 layout
//    tableWidget->show(); // 如果直接将表格部件添加到父部件中

//    // 设置表头标签
//    tableWidget->setHorizontalHeaderLabels(QStringList() << "应答器ID" << "声头GOLD" << "应答器GOLD");
//    tableWidget->setVerticalHeaderLabels(QStringList() << "1" << "2" << "3" << "4");

//    //    // 如果需要设置表格内容，可以按照以下方式进行
//    tableWidget->setItem(0, 0, new QTableWidgetItem("01"));
//    tableWidget->setItem(0, 1, new QTableWidgetItem("1"));
//    // 添加更多的表格项...

//    // 也可以设置表格的其他属性，例如边框、背景色等
//    tableWidget->setStyleSheet("QTableWidget { border: 1px solid black; background-color: white; }");













    customPlot = new QCustomPlot(ui->tab_6);



    // 设置QCustomPlot的属性，如大小、范围等
    customPlot->setGeometry(0, 0, 500,350);

    // 设置标题和标签
    customPlot->plotLayout()->insertRow(0);
    customPlot->plotLayout()->addElement(0, 0, new QCPTextElement(customPlot, "", QFont("sans", 12, QFont::Bold)));
    customPlot->xAxis->setLabel(" (m/s)");
    customPlot->yAxis->setLabel("深度 (m)");


    // 设置 x 轴范围（声速）
    customPlot->xAxis->setRange(0, 3000);
    //customPlot->xAxis->setRangeReversed(true);

    // 设置 y 轴范围（深度）
    customPlot->yAxis->setRange(0, 3000);
    customPlot->yAxis->setRangeReversed(true);

    fermatSpiral1 = new QCPCurve(customPlot->xAxis, customPlot->yAxis2);















    statusBar=new QStatusBar(this);



    // 创建两个标签
    label1 = new QLabel("Server 1:", this);


    label2 = new QLabel("Server 2:", this);
    label6 = new QLabel(" ", this);
    label7 = new QLabel(" ", this);
    label8 = new QLabel(" ", this);
    label9 = new QLabel(" ", this);
    label10 = new QLabel(" ", this);
    label11 = new QLabel(" ", this);
    // 设置标签的固定宽度
    int labelWidth = 400; // 设置为您希望的宽度
    int labelWidth2 = 150; // 设置为您希望的宽度
    int labelWidth3 = 600; // 设置为您希望的宽度
    label1->setFixedWidth(labelWidth);
    label2->setFixedWidth(labelWidth);
    label6->setFixedWidth(labelWidth2);
    label7->setFixedWidth(labelWidth2);
    label8->setFixedWidth(labelWidth2);
    label9->setFixedWidth(labelWidth2);
    label10->setFixedWidth(labelWidth2);
    label11->setFixedWidth(labelWidth3);

    // 添加标签到状态栏
    statusBar->addWidget(label1);
    statusBar->addWidget(label2);
    statusBar->addWidget(label6);
    statusBar->addWidget(label7);
    statusBar->addWidget(label8);
    statusBar->addWidget(label9);
    statusBar->addWidget(label10);
    statusBar->addWidget(label11);



    // 设置状态栏显示文本
    //statusBar->showMessage(" 显示");

    // 将状态栏添加到主布局
    verticalLayout->addWidget(statusBar);



    // 获取用于显示经度和纬度的QTextEdit控件
    lineEdit = ui->lineEdit;
    lineEdit1 = ui->lineEdit_2;
    lineEdit2 = ui->lineEdit_3;
    lineEdit3 = ui->lineEdit_4;
    lineEdit4 = ui->lineEdit_5;
    lineEdit5 = ui->lineEdit_6;
    lineEdit10 = ui->lineEdit_7; // 新增的控件
    lineEdit11 = ui->lineEdit_8; // 新增的控件
    lineEdit12 = ui->lineEdit_9; // 新增的控件
    lineEdit6 = ui->lineEdit_16; // 新增的控件
    lineEdit7 = ui->lineEdit_10; // 新增的控件
    lineEdit8 = ui->lineEdit_11; // 新增的控件
    lineEdit9 = ui->lineEdit_12; // 新增的控件
    lineEdit13 = ui->lineEdit_13; // 新增的控件
    lineEdit14 = ui->lineEdit_14; // 新增的控件
    lineEdit15 = ui->lineEdit_15; // 新增的控件
    lineEdit17 = ui->lineEdit_17; // 新增的控件
    lineEdit18 = ui->lineEdit_18; // 新增的控件
    lineEdit19 = ui->lineEdit_19; // 新增的控件
    lineEdit20 = ui->lineEdit_20; // 新增的控件
    lineEdit21 = ui->lineEdit_21; // 新增的控件
    lineEdit22 = ui->lineEdit_22; // 新增的控件
    lineEdit23 = ui->lineEdit_23; // 新增的控件
    lineEdit24 = ui->lineEdit_24; // 新增的控件
    lineEdit25 = ui->lineEdit_25; // 新增的控件
    lineEdit26 = ui->lineEdit_26; // 新增的控件
    lineEdit27 = ui->lineEdit_27; // 新增的控件
    lineEdit28 = ui->lineEdit_28; // 新增的控件
    QLineEdit *lineEdit30 = ui->lineEdit_30;
    QLineEdit *lineEdit31 = ui->lineEdit_31;
    QLineEdit *lineEdit32 = ui->lineEdit_32;
    QLineEdit *lineEdit33 = ui->lineEdit_33;
    QLineEdit *lineEdit34 = ui->lineEdit_34;
    QLineEdit *lineEdit35 = ui->lineEdit_35;
    QLineEdit *lineEdit36 = ui->lineEdit_36;
    QLineEdit *lineEdit37 = ui->lineEdit_37;
    QLineEdit *lineEdit38 = ui->lineEdit_38;
    QLineEdit *lineEdit39 = ui->lineEdit_39;
    QLineEdit *lineEdit40 = ui->lineEdit_40;
    QLineEdit *lineEdit41 = ui->lineEdit_41;
    QLineEdit *lineEdit42 = ui->lineEdit_42;
    QLineEdit *lineEdit43 = ui->lineEdit_43;
    QLineEdit *lineEdit44 = ui->lineEdit_44;
    QLineEdit *lineEdit45 = ui->lineEdit_45;
    QLineEdit *lineEdit46 = ui->lineEdit_46;
    QLineEdit *lineEdit47 = ui->lineEdit_47;



    //lineEdit->setReadOnly(true);
    //lineEdit1->setReadOnly(true); // 设置为只读
    lineEdit2->setReadOnly(true); // 设置为只读
    lineEdit3->setReadOnly(true); // 设置为只读
    lineEdit4->setReadOnly(true); // 设置为只读
    lineEdit5->setReadOnly(true); // 设置为只读
    //lineEdit6->setReadOnly(true);
    lineEdit7->setReadOnly(true);
    lineEdit8->setReadOnly(true);
    lineEdit9->setReadOnly(true);
    lineEdit10->setReadOnly(true);
    lineEdit11->setReadOnly(true);
    lineEdit12->setReadOnly(true);
    lineEdit13->setReadOnly(true);
    lineEdit14->setReadOnly(true);
    lineEdit15->setReadOnly(true);
    lineEdit17->setReadOnly(true);
    lineEdit18->setReadOnly(true);
    //lineEdit19->setReadOnly(true);
    lineEdit20->setReadOnly(true);
    lineEdit21->setReadOnly(true);
    lineEdit22->setReadOnly(true);
    lineEdit23->setReadOnly(true);
    lineEdit24->setReadOnly(true);
    lineEdit25->setReadOnly(true);
    lineEdit26->setReadOnly(true);
    lineEdit27->setReadOnly(true);
    lineEdit28->setReadOnly(true);
    lineEdit30->setReadOnly(true);
    lineEdit31->setReadOnly(true);
    lineEdit32->setReadOnly(true);
    lineEdit33->setReadOnly(true);
    lineEdit34->setReadOnly(true);
    lineEdit35->setReadOnly(true);
    lineEdit36->setReadOnly(true);
    lineEdit37->setReadOnly(true);
    lineEdit38->setReadOnly(true);
    lineEdit39->setReadOnly(true);
    lineEdit40->setReadOnly(true);
    lineEdit41->setReadOnly(true);
    lineEdit42->setReadOnly(true);
    lineEdit43->setReadOnly(true);
    lineEdit44->setReadOnly(true);
    lineEdit45->setReadOnly(true);
    lineEdit46->setReadOnly(true);
    lineEdit47->setReadOnly(true);
    ui->lineEdit_56->setReadOnly(true);
    ui->lineEdit_57->setReadOnly(true);
    ui->lineEdit_58->setReadOnly(true);
    ui->lineEdit_59->setReadOnly(true);


    lineEdit2->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit3->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit4->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit5->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit6->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit7->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit8->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit9->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit10->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit11->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit12->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit13->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit14->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit15->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit17->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit18->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit19->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit20->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit21->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit22->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit23->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit24->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit25->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit26->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit27->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit28->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit30->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit31->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit32->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit33->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit34->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit35->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit36->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit37->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit38->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit39->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit40->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit41->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit42->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit43->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit44->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit45->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit46->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    lineEdit47->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    ui->lineEdit_29->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    ui->lineEdit_52->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    ui->lineEdit_56->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    ui->lineEdit_57->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    ui->lineEdit_58->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");

    ui->lineEdit_59->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");


     ui->lineEdit_54->setReadOnly(true);
     ui->textEdit->setReadOnly(true);

    ui->lineEdit_54->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");
    ui->textEdit->setStyleSheet("background-color: #f0f0f0; border: 1px solid #a0a0a0;");






    QMenu * men = new QMenu();
    //为菜单添加，不屑于文字，还可以添加图标，分割线。

    //    //参数设置
    QAction *actionWorkParameter = men->addAction("工作参数设置");

    //    ui->toolButton->setMenu(men);
    //    ui->toolButton->setPopupMode(QToolButton::InstantPopup);

      m_transform =new  Transform();
    //通讯设置
    QMenu * men1 = new QMenu();
    QAction *actioninternet = men1->addAction("网络设置");
    //   Internet *internet = new Internet();
    QAction *actionchuankou = men1->addAction("串口设置");
    //    Serialport *serialport = new Serialport();
    //    //将菜单添加到按钮下

    ui->toolButton_2->setMenu(men1);
    ui->toolButton_2->setPopupMode(QToolButton::InstantPopup); // 这里设置为点击按钮时立即弹出菜单
    ui->toolButton_2->setMenu(men1);
    ui->toolButton_2->setPopupMode(QToolButton::InstantPopup); // 这里设置为点击按钮时立即弹出菜单

    QMenu * men2 = new QMenu();
    QAction *shengtou = men2->addAction("波形显示");
    ui->toolButton_3->setMenu(men2);
    ui->toolButton_3->setPopupMode(QToolButton::InstantPopup);
    QAction * m_transform = men2->addAction("坐标转换");
    ui->toolButton_3->setMenu(men2);
    ui->toolButton_3->setPopupMode(QToolButton::InstantPopup);
    QMenu * men3 = new QMenu();

     connect(m_transform, &QAction::triggered, this, &Widget::zuobiaozh);

    m_pTcpSocket = new TcpClient();
    m_pTcpSocket->start();
    internet = new Internet(m_pTcpSocket);

    m_WaveformWidget =m_pTcpSocket->getWaveformWidget();
    m_WaveformWidget->hide();
    m_displaywork = new displaywork();
    workParameterDialog = new  WorkParameter(m_pTcpSocket);




    connect(m_pTcpSocket, SIGNAL(locationDataProcessed(const QString&,const QString&)),this, SLOT(handleLocationData(const QString&,const QString&)),Qt::QueuedConnection);
    connect(workParameterDialog, &WorkParameter::range, this, [=](const int &value) {
        m_pTcpSocket->handlePacklength(value);
    });

    connect(toolButton, &QPushButton::clicked, this, &Widget::openWorkParameterDialog);
    // connect(toolButton_4, &QPushButton::clicked, this, &Widget::opendisplayWorkDialog);
    connect(actioninternet, &QAction::triggered, this, &Widget::openinternet);
    //connect(actionchuankou, &QAction::triggered, this, &Widget::openserialport);
    connect(shengtou, &QAction::triggered, this, &Widget::WaveformWidgetDialog);

    connect(m_pTcpSocket, SIGNAL(sigData(int, ChannelData)), m_WaveformWidget, SLOT(displayWaveform(int, ChannelData)));
    //connect(m_pTcpSocket, &TcpClient::handledata_azjz, m_azjz, &azjz::handleData_azjz);
    connect(workParameterDialog, &WorkParameter::range, this, [=](const int &value) {
        m_pTcpSocket->handlePacklength(value);
    });


    // 槽函数的实现
    bool shouldExecuteJavaScript = true;  // 在这里定义 shouldExecuteJavaScript 变量

    connect(toolButton, &QPushButton::clicked, this, &Widget::openWorkParameterDialog);

    connect(toolButton_4, &QPushButton::clicked, this, &Widget::opendisplayWorkDialog);
    connect(actioninternet, &QAction::triggered, this, &Widget::openinternet);
    connect(actionchuankou, &QAction::triggered, this, &Widget::openserialport);
    connect(shengtou, &QAction::triggered, this, &Widget::WaveformWidgetDialog);

    //connect(azjz, &QAction::triggered, this, &Widget::zuobiaozh);



    connect(m_pTcpSocket, SIGNAL(time_delay(double,double)), this, SLOT(updatetime_delay_01(double,double)));
    connect(m_pTcpSocket, SIGNAL(GPScoordinates(double,double)), this, SLOT(updateGPSCoordinates(double,double)));
    connect(m_pTcpSocket, SIGNAL(time_delay_02(double,double)), this, SLOT(updatetime_delay_02(double,double)));
    connect(m_pTcpSocket, SIGNAL(time_delay_03(double,double)), this, SLOT(updatetime_delay_03(double,double)));
    connect(m_pTcpSocket, SIGNAL(time_delay_04(double,double)), this, SLOT(updatetime_delay_04(double,double)));
    connect(m_pTcpSocket, SIGNAL(timeUpdated(const QString&)), this, SLOT(updateTime(const QString&)));
    connect(m_pTcpSocket, SIGNAL(attitude(QString,QString,QString)), this, SLOT(updateattitude(QString,QString,QString)));




    //参数设置
    //初始化发射参数
    sendcommand=new sendCommand();
    beginCommand=0x3c3c4252;
    endCommand=0x3c3c4552;
    sendcommandInit();
    connect(this, &Widget::range, this, [=](const int &value) {
        m_pTcpSocket->handlePacklength(value);
    });
    connect(this, &Widget::golde, this, [=](const int &value) {
        m_pTcpSocket->golddata(value) ;
     serialport->c->goldvalue = value;
         serialport->h->goldvalue = value;
    });
    connect(this, &Widget::Signallun, this, [=](const int &value) {

        serialport->c->receiveSingle11 = value;
         serialport->h->receiveSingle = value;

    });
//    connect(this, &Widget::Signallun,m_serialcorresponder,&SerialCorresponde::setReceiveSingle);
//    connect(this, &Widget::Signallun,m_serialcorresponde2,&serialcorresponde2::setReceiveSingle);
    //初始化发射参数
    sendcommand=new sendCommand();
    beginCommand=0x3c3c4252;
    endCommand=0x3c3c4552;
    sendcommandInit();
    connect(this, &Widget::range, this, [=](const int &value) {
        m_pTcpSocket->handlePacklength(value);
    });
    connect(this, &Widget::golde, this, [=](const int &value) {
        m_pTcpSocket->golddata(value) ;
    });


    connect(ui->toolButton_5, &QPushButton::clicked, this, &Widget::onSendParametersClicked);
    connect(ui->toolButton_8, &QPushButton::clicked, this, &Widget::onStartCommandClicked);
    connect(ui->toolButton_7, &QPushButton::clicked, this, &Widget::onEndCommandClicked);
    //connect(ui->toolButton_6, &QPushButton::clicked, this, &Widget::readCoordinatesFromFile);

    m_tg=new tg();
    connect(ui->toolButton_9, &QPushButton::clicked, m_tg, &tg::TG);

    //connect(ui->comboBox_3, QOverload<int>::of(&QComboBox::currentIndexChanged), m_pTcpSocket, &TcpClient::handleComboBoxChange);
    //connect(this,&Widget::selectedNumberChanged,m_pTcpSocket,&TcpClient::ceju_1);
    connect(m_pTcpSocket, &TcpClient::sendCommand, this, &Widget::sendParametersAndBeginCommand);
    connect(m_pTcpSocket, &TcpClient::endsin, this, &Widget::onEndCommandClicked);
    connect(this, &Widget::currentGoldCodeChanged, m_pTcpSocket, &TcpClient::onCurrentGoldCodeChanged);


    connect(internet, &Internet::ststu, this, &Widget::updateStatusBar);
    connect(internet, &Internet::ststu1, this, &Widget::updateStatusBar2);
    connect(m_WaveformWidget, &WaveformWidget::ststu2, this, &Widget::updateStatusBar3);

    connect(m_displaywork, &displaywork::ststu5, this, &Widget::updateStatusBar5);
    //connect(m_displaywork, &displaywork::ststu56, this, &Widget::updateStatusBar8);

    //connect(this, &Widget::shengsu, m_pTcpSocket, &TcpClient::onShengsuTextChanged);



    //connect(ui->lineEdit_shengsu, &QLineEdit::textChanged, m_pTcpSocket, &TcpClient::onShengsuTextChanged);

    connect(this, &Widget::latlon, this, &Widget::Coordinates);
    //QObject::connect(this, &Widget::latlon,serialport, &Serialport::Coordinates11);


 serialport = new Serialport();

   connect(this,&Widget::sendNumber, serialport, &Serialport::receiveNumber);
   //  connect(this, SIGNAL(sendNumber()), serialport, SLOT(receiveNumber()));
    // connect(azjz, &azjz::ststu66, this, &Widget::updateStatusBar8);
    //connect(m_azjz,&azjz::ststu66,this,&Widget::updateStatusBar8);



    timer1 = new QTimer(this);
    connect(timer1, SIGNAL(timeout()), this, SLOT(updateShipPosition()));
    connect(timer1, SIGNAL(timeout()), this, SLOT(updateShipPositionGPS()));
    timer1->start(1000); // 每隔一秒触发一次定时器事件





    connect(this, &Widget::sendSignal, m_pTcpSocket, &TcpClient::handleWidgetSignal);
    connect(this, &Widget::sendSignal1, m_pTcpSocket, &TcpClient::handleWidgetSignal1);
    // QObject::connect(m_azjz,&azjz::ststu66, this,&Widget::rc, Qt::QueuedConnection);
    connect(this, &Widget::endSignal, m_pTcpSocket, &TcpClient::handleWidgetSignal2);
     connect(this, &Widget::endSignal1, m_pTcpSocket, &TcpClient::handleWidgetSignal3);


    connect(m_pTcpSocket, &TcpClient::times, this, &Widget::recivedtimes);
    connect(m_pTcpSocket, &TcpClient::sendps, this, &Widget::recivedps);
    connect(ui->widget_2,SIGNAL(PaintChartAfter(QPainter*)),this,SLOT(chartpainter(QPainter*)));
     connect(ui->widget_2,SIGNAL(PaintChartAfter(QPainter*)),this,SLOT(chartpainterr(QPainter*)));

    // 在构造函数或其他适当的地方连接信号槽
    connect(ui->widget_2, SIGNAL(PaintChartAfter(QPainter*)), this, SLOT(drawShapeOnWidget(QPainter*)));
    connect(ui->widget_2, SIGNAL(PaintChartAfter(QPainter*)), this, SLOT(painterGPS(QPainter*)));
   // connect(ui->widget_2,SIGNAL(geoCoord(GeoCoord&)),this,SLOT(handleGeoCoordChanged(GeoCoord&)));

    connect(ui->widget_2, SIGNAL(geoCoordChanged(const GeoCoord&)), this, SLOT(handleGeoCoordChanged(const GeoCoord&)));


    connect(m_pTcpSocket, &TcpClient::packetCountUpdated, this, &Widget::updatePacketCount);
     connect(m_pTcpSocket, &TcpClient::packetCountUpdated1, this, &Widget::updatePacketCount1);
   connect(serialport, &Serialport::process,  m_pTcpSocket, & TcpClient::processLocationData);
     connect(serialport, &Serialport::T,  m_pTcpSocket, & TcpClient::Time);
     connect(serialport, &Serialport::att,this, &Widget::updateattitude);
     connect(serialport, &Serialport::elevationsignals,this, &Widget::elevationvalues);

     //m_serialcorresponder = new SerialCorresponde(this);
    //connect(m_serialcorresponder, &SerialCorresponde::attitude,this, &Widget::updateattitude);
//     QObject::connect(m_serialcorresponder, SIGNAL(attitude(QString, QString, QString)),
//                      this, SLOT(updateattitude(QString, QString, QString)));

//     QObject::connect(m_serialcorresponder, SIGNAL(attitude(QString, QString, QString)),
//                                                           this, SLOT(updateattitude(QString, QString, QString)));
     connect(m_serialcorresponder, &SerialCorresponde::signaltemp, this, &Widget::slottemp);
     m_serialcorresponde2=new serialcorresponde2();
     connect(m_serialcorresponde2, &serialcorresponde2::processLocation,  m_pTcpSocket, & TcpClient::processLocationData);
     connect(m_serialcorresponde2, &serialcorresponde2::Time,  m_pTcpSocket, & TcpClient::Time);
      connect(this, &Widget::ser2, serialport, &Serialport::on_pushButton_8_clicked);
      connect(this, &Widget::ser2, serialport, &Serialport::on_pushButton_4_clicked);

      connect(this, &Widget::lunser, serialport, &Serialport::on_pushButton_8_clicked);
      connect(this, &Widget::lunser, serialport, &Serialport::on_pushButton_4_clicked);
}
// 槽函数，用于绘制下一个坐标点
void Widget::drawNextPoint() {



}

// 在 Widget 类中添加一个槽函数 updateMap，用于更新地图
void Widget::updateMap() {

}
void Widget:: handleGeoCoordChanged(const GeoCoord& geoCoord){

    double latitude = geoCoord.lat;
    double lon = geoCoord.lon;

   //qDebug() << "Mouse Press Latitude:" << QString::number(latitude, 'f', 6) << "Longitude:" << QString::number(lon, 'f', 6);
    // 判断是否是按压事件
   if (qFuzzyCompare(latitude, previousLatitude) && qFuzzyCompare(lon, previousLon)) {
       ui->textEdit->append(QString::number(latitude, 'f', 8) + ", " + QString::number(lon, 'f', 8));




        // 检查文本编辑器中的行数是否超过5行
         // 检查文本编辑器中的行数是否超过5行
         int lineCount = ui->textEdit->toPlainText().count('\n') + 1;
         if (lineCount > 5) {
             // 删除超出的行，保留最新的五个坐标信息
             QTextCursor cursor(ui->textEdit->document());
             cursor.movePosition(QTextCursor::Start);
             cursor.movePosition(QTextCursor::Down, QTextCursor::KeepAnchor, lineCount - 5);
             cursor.removeSelectedText();
         }
    } else {
       // qDebug() << "Move event";
        // 如果是滑动事件，在这里处理相应逻辑
    }

    // 清除之前的信息并发送信号更新状态栏
    emit updateStatusBar9(QString("Latitude: %1, Longitude: %2").arg(latitude).arg(lon));

    // 保存当前地理坐标作为上一个地理坐标
    previousLatitude = latitude;
    previousLon = lon;

}
Widget::~Widget()
{
    delete ui;
}
void Widget::recivedtimes(int data){
    // qDebug() << "Received data:" << data;

    // 如果接收到的数据为零且上一次未弹出提示框，则弹出提示框并更新标志位
//    if(data == 0 && !zeroDataReceived){
//         QMessageBox::information(this, "提示", "请检查时间戳是否正确");
//         zeroDataReceived = true;
//    }
}
void Widget::recivedps(){
    // qDebug() << "Received data:" << data;

//    // 如果接收到的数据为零且上一次未弹出提示框，则弹出提示框并更新标志位
//    if(!zeroDataReceived){
//         QMessageBox::information(this, "提示", "roll or pitch is null ");
//        zeroDataReceived = true;
//    }
}
void Widget::Show_Speed(QVector<double> cout, QVector<double> depth_out) {
    // 设置数据
    QVector<QCPCurveData> dataSpiral1;
    for (int i = 0; i < cout.size(); i++) {
        // 注意这里的坐标顺序，x 坐标是声速，y 坐标是深度
        dataSpiral1.append(QCPCurveData(2000 - i, cout[i], depth_out[i]));
    }

    // 将数据设置到 QCPCurve 对象中
    fermatSpiral1->data()->set(dataSpiral1, true);

    // 设置外观属性
    fermatSpiral1->setPen(QColor(0, 255, 255));
    fermatSpiral1->setBrush(QBrush(QColor(0, 0, 255, 20)));

    // 重新绘制
    customPlot->replot();
}
void Widget::updateattitude(QString vh, QString roll, QString pitch){

   // qDebug() << "SLOT";
   // qDebug() << "Received longitude1111111:" << vh << " r:" << roll<< " p:" << pitch;
    vh1=vh;
    //qDebug() << "Received longitude1111111:" << vh ;
    lineEdit4->setText(vh);
    lineEdit10->setText(pitch);
    lineEdit11->setText(roll);
}
void Widget::updateGPSCoordinates(double latitude , double longitude) {
    //qDebug() << "Received longitude1111111:" << longitude << ", latitude:" << latitude;
    int precision = 8;

    // 更新QTextEdit控件显示的文本
    lineEdit2->setText(QString::number(longitude, 'f', precision));
    lineEdit3->setText(QString::number(latitude, 'f', precision));


    // 假设斜距、深度和时延分别为 slantRange、depth、delay

    double depth = 10.0;



    lineEdit17->setText( QString::number(depth));


}

void Widget::updatetime_delay_01(double time_de_1,double adjustedDelayForChannel1){

    //qDebug() << "Received data - Time Delay:" << time_de_1 << "adjustedDelayForChannel1:" << adjustedDelayForChannel1;
    lineEdit18->setText(QString::number(time_de_1));

    lineEdit15->setText( QString::number(adjustedDelayForChannel1));
}

void Widget::update(double x, double y, double z) {
    // qDebug() << "Received coordinates: X =" << x << ", Y =" << y << ", Z =" << z;
    // 更新QLineEdit控件显示的文本
    lineEdit6->setText("ID: " + QString::number(01));  // 假设ID为1
    //lineEdit9->setText( QString::number(x));  // 假设X坐标为0
    //lineEdit13->setText( QString::number(y));  // 假设Y坐标为0
    //lineEdit14->setText( QString::number(z));  // 假设Z坐标为0
}
void Widget::updatetime_delay_02(double time_de,double adjustedDelay){

    // qDebug() << "Received data - Time Delay:" << time_de << "Adjusted Delay:" << adjustedDelay;
    lineEdit25->setText(QString::number(time_de));

    lineEdit23->setText( QString::number(adjustedDelay));
}
void Widget::updateCoordinates_02(double longitude, double latitude) {
    // 更新QTextEdit控件显示的文本
    lineEdit21->setText( QString::number(longitude));
    lineEdit20->setText( QString::number(latitude));
}
void Widget::updateCoordinates_02(double x, double y, double z) {
    //qDebug() << "Received coordinates: X =" << x << ", Y =" << y << ", Z =" << z;
    // 更新QLineEdit控件显示的文本
    lineEdit6->setText("ID: " + QString::number(02));  // 假设ID为1
    lineEdit26->setText( QString::number(x));  // 假设X坐标为0
    lineEdit27->setText( QString::number(y));  // 假设Y坐标为0
    lineEdit28->setText( QString::number(z));  // 假设Z坐标为0
}
void Widget::updatetime_delay_03(double time_de,double adjustedDelay){

    // qDebug() << "Received data - Time Delay:" << time_de << "Adjusted Delay:" << adjustedDelay;
    ui->lineEdit_38->setText(QString::number(time_de));

    ui->lineEdit_36->setText( QString::number(adjustedDelay));
}
void Widget::updatetime_delay_04(double time_de,double adjustedDelay){

    // qDebug() << "Received data - Time Delay:" << time_de << "Adjusted Delay:" << adjustedDelay;
    ui->lineEdit_47->setText(QString::number(time_de));

    ui->lineEdit_45->setText( QString::number(adjustedDelay));
}

// 更新时间的函数
void Widget::updateTime(const QString& formattedTime) {
    //qDebug() << "Received time" <<formattedTime;
    lineEdit5->setText(formattedTime);
}
void Widget::handleLocationData(const QString& latitude, const QString& longitude)
{
   // qDebug() << "Received latitude:" << latitude << ", longitude:" << longitude;

     lat1 = latitude.toDouble();
     lon1 = longitude.toDouble();

      coordinatesgps.append(QPointF(lon1, lat1));
    // qDebug() << "Received latitude:" << coordinatesgps.size();

    updateStatusBar7("轨迹绘制");

}

void Widget::painterGPS(QPainter *painter){

    // 绘制经纬度点
    for (const QPointF& point : coordinatesgps) {
        // 将经纬度转换为屏幕坐标
        QPoint screenPosition = ui->widget_2->screenFromGeoCoord(GeoCoord(point.x(), point.y())).toPoint();

        painter->setPen(Qt::red);
        painter->setBrush(Qt::red);

        // 在屏幕坐标位置绘制圆点
        painter->drawEllipse(screenPosition, 8, 8);
    }








// 如果有经纬度点，则更新船的位置
if (!coordinatesgps.isEmpty()) {



        // 获取最新的经纬度点
        QPointF latestPoint = coordinatesgps.last();

        // 将最新的经纬度点转换为屏幕坐标
        QPoint shipPosition = ui->widget_2->screenFromGeoCoord(GeoCoord(latestPoint.x(), latestPoint.y())).toPoint();

        // 假设航向角为 heading（以角度为单位）
        double heading =vh1.toDouble(); // 示例航向角度
        //double heading =180; // 示例航向角度

        // 将航向角转换为弧度
        double headingRad = qDegreesToRadians(heading);






        // 定义三角形相对于船位置的局部顶点（未旋转前）
        QPoint localTrianglePoints[5] = {
            QPoint(0, 0),    // 顶点
            QPoint(10, 15),  // 第二个顶点
            QPoint(10, 40),  // 第二个顶点
            QPoint(-10, 40), // 第三个顶点
            QPoint(-10, 15)  // 第三个顶点
        };

        // 旋转后的顶点
        QPoint rotatedTrianglePoints[5];

        for (int i = 0; i < 5; ++i) {
             int x = localTrianglePoints[i].x();
             int y = localTrianglePoints[i].y();
             rotatedTrianglePoints[i].setX(static_cast<int>(x * cos(headingRad) - y * sin(headingRad)) + shipPosition.x());
             rotatedTrianglePoints[i].setY(static_cast<int>(x * sin(headingRad) + y * cos(headingRad)) + shipPosition.y());
        }

        // 设置填充颜色和画笔颜色为蓝色
        painter->setPen(Qt::blue);
        painter->setBrush(Qt::blue);

        // 绘制三角形
        painter->drawPolygon(rotatedTrianglePoints, 5);




}


















//    if (currentIndex <= coordinatesgps.size())
//    {
//        // 获取当前经纬度点
//        QPointF currentPoint = coordinatesgps.at(currentIndex);

//        // 检查当前经纬度是否为 (0, 0)
//        if (currentPoint != QPointF(0, 0)) {
//        // 绘制船
//        QPoint shipPosition = ui->widget_2->screenFromGeoCoord(GeoCoord(currentPoint.x(), currentPoint.y())).toPoint();


//        // 假设航向角为 heading（以角度为单位）
//        double heading =vh1.toDouble(); // 示例航向角度

//        // 将航向角转换为弧度
//        double headingRad = qDegreesToRadians(heading);

//        // 定义船的长度和宽度
//        double shipLength = 30; // 示例船的长度
//        double shipWidth = 10;  // 示例船的宽度

//        // 计算船的前端位置
//        double frontX = shipPosition.x() + shipLength * qSin(headingRad);
//        double frontY = shipPosition.y() - shipLength * qCos(headingRad); // 注意这里是减号，因为在屏幕坐标系中，y轴向下增加

//        // 计算船两侧的顶点位置
//        QPoint side1(frontX + shipWidth * qCos(headingRad), frontY + shipWidth * qSin(headingRad));
//        QPoint side2(frontX - shipWidth * qCos(headingRad), frontY - shipWidth * qSin(headingRad));



//        QPoint trianglePoints[3];
//        // 更新四边形顶点数组
//        trianglePoints[0] = shipPosition;
//        trianglePoints[1] = side1;
//        trianglePoints[2] = side2;




//        //trianglePoints[0] = lastShipPosition;  // 船的位置为三角形的顶点
//        //trianglePoints[1] = QPoint(lastShipPosition.x() + 10, lastShipPosition.y() + 20); // 第二个顶点
//        //trianglePoints[2] = QPoint(lastShipPosition.x() - 10, lastShipPosition.y() + 20); // 第三个顶点















for (const QPointF& point : coord) {
        // 将经纬度转换为屏幕坐标
        QPoint screenPosition = ui->widget_2->screenFromGeoCoord(GeoCoord(point.x(), point.y())).toPoint();

        painter->setBrush(QColorConstants::Svg::blue); // 修改为橙色

        // 创建一个 QPainterPath 对象
        QPainterPath path;

        // 计算三角形的三个顶点
        QPointF point1(screenPosition.x(), screenPosition.y() - 15); // 上顶点
        QPointF point2(screenPosition.x() - 15, screenPosition.y() + 15); // 左下顶点
        QPointF point3(screenPosition.x() + 15, screenPosition.y() + 15); // 右下顶点

        // 移动到第一个顶点
        path.moveTo(point1);
        // 绘制三角形
        path.lineTo(point2);
        path.lineTo(point3);
        path.lineTo(point1); // 回到起点，封闭路径

        // 绘制三角形路径
        painter->drawPath(path);
}
}

void Widget::updateShipPositionGPS()
{
    // 更新船的位置
    if (currentInd <= coordinatesgps.size())
    {
        currentInd++; // 增加索引以指向下一个经纬度点
 ui->widget_2->RepaintChart();
    }
    else
    {
       // currentIndex = 0; // 如果坐标点已经走完，重置索引为 0，从头开始行驶
    }

}

void Widget::openWorkParameterDialog()
{

    workParameterDialog->show();

}






void Widget::sendcommandInit()
{
    memset(sendcommand,0,sizeof (sendCommand));
    sendcommand->dataBeginHeader=0x45533C3C;

    sendcommand->dataRange=ui->lineEdit_range_2->text().toUInt();

    sendcommand->lowPower=ui->lineEdit_power_2->currentText().toUInt();
    sendcommand->highPower=ui->lineEdit_sigtype2_2->currentText().toUInt();
    sendcommand->lowSampleRate=ui->lineEdit_samplefrequency_2->text().toUInt();
    sendcommand->highSampleRate=ui->lineEdit_samplefrequency_2->text().toUInt();
    sendcommand->highPulseWidth=ui->lineEdit_pulse_2->text().toUInt();
    sendcommand->lowPulseWidth=ui->lineEdit_pulse_3->text().toUInt();
    sendcommand->lowManualGainValue=ui->lineEdit_gain_2->text().toInt();
    sendcommand->highManualGainValue=ui->comboBox_gold_2->currentText().toUInt();

    sendcommand->dataEndHeader=0x3e3e4445;

}
void Widget::onSendParametersClicked(){
    // 发射信号，将 range 的值传递出去

    memset(sendcommand,0,sizeof (sendCommand));
    sendcommand->dataBeginHeader=0x45533C3C;

    sendcommand->dataRange=ui->lineEdit_range_2->text().toUInt();

    sendcommand->lowPower=ui->lineEdit_power_2->currentText().toUInt();
    sendcommand->highPower=ui->lineEdit_sigtype2_2->currentText().toUInt();
    sendcommand->lowSampleRate=ui->lineEdit_samplefrequency_2->text().toUInt();
    sendcommand->highSampleRate=ui->lineEdit_samplefrequency_2->text().toUInt();
    sendcommand->highPulseWidth=ui->lineEdit_pulse_2->text().toUInt();
    sendcommand->lowPulseWidth=ui->lineEdit_pulse_3->text().toUInt();
    sendcommand->lowManualGainValue=ui->lineEdit_gain_2->text().toInt();
    sendcommand->highManualGainValue=ui->comboBox_gold_2->currentText().toUInt();


    sendcommand->dataEndHeader=0x3e3e4445;

    //QByteArray sendByte((const char*)&sendcommand,sizeof(sendCommand));
    QByteArray sendByte = convertSendCommandToLittleEndian(*sendcommand);

    m_pTcpSocket->sendData(sendByte);
    emit range(sendcommand->dataRange);
    emit golde(sendcommand->highManualGainValue);
    qDebug()<<"go"<<sendcommand->highManualGainValue;
   ui->lineEdit_58->setText("标校模式--当前应答器为:"+QString::number(sendcommand->highManualGainValue));
    //QString::number(sendcommand->highManualGainValuee)
     emit sendSignal();



}
void Widget::onStartCommandClicked() {


     ui->toolButton_8->setEnabled(false);

     // 启用结束按钮，以便可以结束任务
     ui->toolButton_7->setEnabled(true);


//static bool isGreen = false;
//     if (!isGreen) {
// ui->toolButton_8->setStyleSheet("background-color: green");
// isGreen = true;

    //timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    // 下发开始命令
    QByteArray beginCmd;
    QDataStream streambegin(&beginCmd, QIODevice::WriteOnly);
    streambegin << qToLittleEndian(beginCommand);

    m_pTcpSocket->sendData(beginCmd);
    m_pTcpSocket->setReceiveSinglePacket1(true);
    // 发送命令给第二个服务器
    // m_pTcpSocket->sendData_2(beginCmd);


    // 如果需要传递范围信息
    //emit range(sendcommand->dataRange);
//     }else {
//    // 恢复按钮的默认样式
//    ui->toolButton_8->setStyleSheet("background-color: white;");
//    isGreen = false;}
}
void Widget::onEndCommandClicked(){

     ui->toolButton_8->setEnabled(true);

     // 启用结束按钮，以便可以结束任务
     ui->toolButton_7->setEnabled(false);

    QByteArray endCmd;
    QDataStream streamEnd(&endCmd, QIODevice::WriteOnly);
    streamEnd << qToLittleEndian(endCommand);  // 将结束命令写入数据中

    // 发送结束命令
    m_pTcpSocket->sendData(endCmd);
    m_pTcpSocket->setReceiveSinglePacket1(false);

    // 恢复按钮颜色
//    ui->toolButton_8->setStyleSheet("background-color: white;");

//    // 也可以将 isGreen 标志恢复为 false
//    // 如果在后续再次点击 onStartCommandClicked()，需要将按钮重新设置为绿色
//    isGreen = false;
emit endSignal();

    emit ser2();



}
QByteArray Widget::convertSendCommandToLittleEndian(const sendCommand& cmd)
{
    QByteArray byteArray;
    QDataStream stream(&byteArray, QIODevice::WriteOnly);

    // 设置字节序为小端
    stream.setByteOrder(QDataStream::LittleEndian);

    // 写入结构体数据
    stream << cmd.dataBeginHeader;
    stream << cmd.dataType;
    stream << cmd.dataRange;
    stream << cmd.dataFrame;
    stream << cmd.lowSampleRate;
    stream << cmd.highSampleRate;
    stream << cmd.sigType;

    stream << cmd.lowStartFrequency;
    stream << cmd.lowEndFrequency;
    stream << cmd.highStartFrequency;
    stream << cmd.highEndFrequency;
    stream << cmd.lowPulseWidth;
    stream << cmd.highPulseWidth;
    stream << cmd.lowPower;
    stream << cmd.highPower;
    stream << cmd.lowManualGainValue;
    stream << cmd.lowAbsorbManualGainValue;
    stream << cmd.lowSpreadGainValue;
    stream << cmd.highManualGainValue;
    stream << cmd.highAbsorbManualGainValue;
    stream << cmd.highSpreadGainValue;
    stream.writeRawData(reinterpret_cast<const char*>(cmd.reserveData), sizeof(cmd.reserveData));
    stream << cmd.CheckValue;
    stream << cmd.dataEndHeader;

    return byteArray;
}
void Widget::WaveformWidgetDialog(){
    m_WaveformWidget->show();
}
void Widget::opendisplayWorkDialog()
{

    m_displaywork->show(); // 显示 workParameter 窗口


}
void Widget::openserialport(){
    //serialport = new Serialport();
    serialport->show();
}
void Widget::zuobiaozh(){

    m_transform->show();
}
void Widget::init()
{
    ui->widget_2->SetGridFold(0.41);
    ui->widget_2->SetGridFontSize(15);
    ui->widget_2->SetMaxLevel(20);
    ui->widget_2->SetMinLevel(5);
    ui->widget_2->initMap();



}
void Widget::openinternet()
{

    internet->show(); // 显示 workParameter 窗口

}
void Widget::on_pushButton_clicked()
{   // 获取经纬度和半径
    latitude = ui->lineEdit_50->text().toDouble();
    longitude = ui->lineEdit_48->text().toDouble();
    shapeRadius = ui->lineEdit_49->text().toDouble();//半径
    label = ui->lineEdit_51->text(); // 获取编号
    emit latlon(latitude,longitude);





    // 创建一个文件对象，并指定文件名为 "data.txt"
    QFile file ("ydq_data_" + timestamp + ".txt");


    // 打开文件，以追加的方式写入
    if (file.open( QIODevice::WriteOnly |QIODevice::Append | QIODevice::Text))
    {
 // 创建一个文本流对象，并与文件对象关联
 QTextStream out(&file);

 // 将数据写入文本流
 out << "Latitude: " << QString::number(latitude, 'f', 8) << ", Longitude: " << QString::number(longitude, 'f', 8) << ", Radius: " << shapeRadius << ", Label: " << label << "\n";
 // 关闭文件
 file.close();
    }











    // 判断用户选择的形状类型
    if(ui->radioButton->isChecked()) {
        shapeType = "circle";
    } else if(ui->radioButton_2->isChecked()) {
        shapeType = "rectangle";
    }

    // 获取用户选择的颜色
    if(ui->radioButton_5->isChecked()) {
        shapeColor = Qt::darkGray;
    } else if(ui->radioButton_7->isChecked()) {
        shapeColor = Qt::blue;
    } else if(ui->radioButton_6->isChecked()) {
        shapeColor = QColorConstants::Svg::purple;
    } else if(ui->radioButton_8->isChecked()) {
        shapeColor = Qt::black;
    }
    // 保存图形信息到shapes
    //shapes1.append(qMakePair(shapeType, qMakePair(shapeColor, QRectF(longitude, latitude, shapeRadius, shapeRadius))));
    // 创建一个包含形状信息的对象，然后将其插入到 shapes1 中
    // 使用 QMap 存储形状信息
    // 使用 QMap 存储形状信息
    QMap<QString, QVariant> shapeInfo;
    shapeInfo["type"] = shapeType;
    shapeInfo["color"] = shapeColor;
    shapeInfo["latitude"] = latitude;
    shapeInfo["longitude"] = longitude;
    shapeInfo["radius"] = shapeRadius;
    shapeInfo["label"] = label;

    // 将 QMap 添加到 QVector 中
    shapes1.append(shapeInfo);









    // 发射信号以触发绘制操作
    emit PaintChartAfter(painter);

    // 更新界面以显示绘制的图形

}
// 在主窗口中绘制图形的函数
void Widget::drawShapeOnWidget(QPainter *painter) {



    for (const auto &shape : shapes1) {
        QString type = shape["type"].toString();
        double latitude = shape["latitude"].toDouble();
        double longitude = shape["longitude"].toDouble();
        double radius = shape["radius"].toDouble();
        QColor color = shape["color"].value<QColor>();
        QString label = shape["label"].toString(); // 提取 label

        int lineWidth = 6; // 可以调整此值来加粗线条

        // 根据形状类型绘制
        if (type == "circle") {
             painter->setBrush(color);
              painter->setPen(QPen(color, lineWidth)); // 设置线条颜色和宽度
              QPoint shipPosition1 = ui->widget_2->screenFromGeoCoord(GeoCoord(longitude, latitude)).toPoint();
             //qDebug() << "jingdu1" <<shipPosition1;
             int centerRadius =6; // 圆心直径的整数值


             // 将圆心半径转换为直径
             int centerDiameter = centerRadius * 2;

             // 计算圆心的左上角坐标
             QPoint centerTopLeft = shipPosition1 - QPoint(centerRadius, centerRadius);


             painter->drawEllipse(centerTopLeft, centerDiameter, centerDiameter);

             QPoint labelPosition = shipPosition1 + QPoint(centerRadius+5, centerRadius+5); // 右下角偏移
             painter->setPen(Qt::black); // 设置标签文本颜色，可以根据需要更改
             painter->drawText(labelPosition, label);



             // 条件绘制外圈圆
             if (radius > 0) {
                 painter->setBrush(Qt::transparent); // 将画刷颜色设置为透明
                 // 设置线条的颜色和粗细，假设线条宽度为 3
                 int lineWidth = 6;
                 QPen pen(color);
                 pen.setWidth(lineWidth);

                 painter->setPen(pen);
                 painter->drawEllipse(QPointF(shipPosition1), radius+85, radius+85);
             }
        }
            else if (shapeType == "rectangle") {
             QPoint shipPosition1 = ui->widget_2->screenFromGeoCoord(GeoCoord(longitude, latitude)).toPoint();

             int centerRadius =3; // 圆心直径的整数值

             // 将圆心半径转换为直径
             int centerDiameter = centerRadius * 2;

             // 计算圆心的左上角坐标
             QPoint centerTopLeft = shipPosition1 - QPoint(centerRadius, centerRadius);


             painter->drawEllipse(centerTopLeft, centerDiameter, centerDiameter);

             QPoint labelPosition = shipPosition1 + QPoint(centerRadius+5, centerRadius+5); // 右下角偏移
             painter->setPen(Qt::black); // 设置标签文本颜色，可以根据需要更改
             painter->drawText(labelPosition, label);
                 painter->setBrush(Qt::transparent); // 将画刷颜色设置为透明
                 painter->setPen(Qt::transparent);
                 painter->drawEllipse(QPointF(shipPosition1), radius+85, radius+85);

                 int lineWidth = 6;
                 QPen pen(color);
                 pen.setWidth(lineWidth);

                 painter->setPen(pen);


                 //painter->setPen(color);
                 // 计算椭圆的边界框（外接矩形）
                 QRectF boundingRect = QRectF(shipPosition1.x() - (radius + 85), shipPosition1.y() - (radius + 85), 2 * (radius + 85), 2 * (radius + 85));

                 // 绘制外接矩形
                 painter->drawRect(boundingRect);









        }


    }

















}
void Widget::paintEvent(QPaintEvent *event)
{


}
void Widget::on_toolButton_6_clicked()
{/*
        QString filePath = QFileDialog::getOpenFileName(this, "选择.txt文件", "", "Text Files (*.txt)");

        // 检查用户是否取消选择文件
        if (filePath.isNull())
        {
        qDebug() << "用户取消选择文件";
        return;
        }*/

    coordinates.clear(); // 清空坐标点列表
    currentIndex = 0; // 重置索引

    // 使用QFileDialog获取用户选择的文件夹路径
    QString folderPath = QFileDialog::getOpenFileName(this, "选择.txt文件", "", "Text Files (*.txt)");

    // 检查用户是否取消选择文件夹
    if (folderPath.isNull())
    {
        qDebug() << "quxiao";
        return;
    }

    // 保存选择的文件夹路径
    replayFolderPath = folderPath;
    readCoordinatesFromFile(replayFolderPath);

    // 读取.txt文件中的经纬度坐标
    //readCoordinatesFromFile(filePath);
}
void Widget::readCoordinatesFromFile(const QString &filePath)
{

    ////fileProcessorThread = new FileProcessorThread(filePath);
    //    fileProcessorThread = new FileProcessorThread(replayFolderPath);
    //    connect(fileProcessorThread, &FileProcessorThread::locationExtracted, this, &Widget::handleLocation);
    //    connect(fileProcessorThread, &QThread::finished, fileProcessorThread, &QObject::deleteLater);
    //    fileProcessorThread->start();



    QFile file(filePath);
    qDebug() << "File Path:" << filePath;

    qDebug() << "Trying to open file...";
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        qDebug() << "Failed to open file:" << file.errorString();
        return;
    }
    QTextStream in(&file);
    qDebug() << "Start reading file...";

    QString latitudeValue;
    QString longitudeValue;


    QRegularExpression latitudeRegex("latitude: (\\d+\\.\\d+)");
    QRegularExpression longitudeRegex("longitude: (\\d+\\.\\d+)");

    while (!in.atEnd())
    {
        QString line = in.readLine();
        // qDebug() << "Line content:" << line;

        // 使用正则表达式提取经纬度数值
        QRegularExpressionMatch latitudeMatch = latitudeRegex.match(line);
        QRegularExpressionMatch longitudeMatch = longitudeRegex.match(line);

        // 检查是否匹配成功，并提取数值
        if (latitudeMatch.hasMatch()) {
            latitudeValue = latitudeMatch.captured(1);
            //qDebug() << "Latitude:" << latitudeValue.toDouble();
            //qDebug() << "Latitude:" << latitudeValue;
        }

        if (longitudeMatch.hasMatch()) {
            longitudeValue = longitudeMatch.captured(1);
            //qDebug() << "Longitude:" << longitudeValue.toDouble();
            //qDebug() << "Longitude:" << longitudeValue;


            // 在循环结束后调用 handleLocation 函数，确保只在成功匹配时调用一次
            if (!latitudeValue.isEmpty() && !longitudeValue.isEmpty()) {
                handleLocation(latitudeValue, longitudeValue);
                latitudeValue.clear();
                longitudeValue.clear();  // 清空已处理的坐标值
            }
        }


    }




    file.close();
}



void Widget::handleLocation(const QString& latitude, const QString& longitude){


    lat2 = latitude.toDouble();
    lon2 = longitude.toDouble();

//qDebug() << "Received latitude:" << latitude << ", longitude:" << longitude;







//    // 将经纬度添加到容器中
    coordinates.append(QPointF(lon2, lat2));

}

void Widget::chartpainterr(QPainter *painter)
{

//    double lon5 = 120; // 经度
//    double lat5 = 38; // 纬度

//    // 将地理坐标转换为屏幕坐标
//    QPoint shipPosition1 = ui->widget_2->screenFromGeoCoord(GeoCoord(lon5, lat5)).toPoint();

//    QPoint trianglePoints[5];
//    trianglePoints[0] = shipPosition1;  // 船的位置为三角形的顶点
//    trianglePoints[1] = QPoint(shipPosition1.x() + 10, shipPosition1.y() + 15); // 第二个顶点
//    trianglePoints[4] = QPoint(shipPosition1.x() - 10, shipPosition1.y() + 15); // 第三个顶点
//    trianglePoints[2] = QPoint(shipPosition1.x() + 10, shipPosition1.y() + 40); // 第二个顶点
//    trianglePoints[3] = QPoint(shipPosition1.x() - 10, shipPosition1.y() + 40); // 第三个顶点

//    // 设置填充颜色和画笔颜色为蓝色
//    painter->setPen(Qt::blue);
//    painter->setBrush(Qt::blue);

//    // 绘制三角形
//    painter->drawPolygon(trianglePoints, 5);

}
void Widget::chartpainter(QPainter *painter)
{

    for (const QPointF &point : coordinates) {
        // 绘制圆形
        QPoint circleCenter = ui->widget_2->screenFromGeoCoord(GeoCoord(point.x(), point.y())).toPoint();


        painter->setPen(Qt::red);
        painter->setBrush(Qt::red);


        painter->drawEllipse(circleCenter,8, 8); // 在圆心位置绘制半径为 5 的圆形
    }







    //if (currentIndex < coordinates.size()+1)
    if (currentIndex < coordinates.size()&&(currentIndex>=0))
    {
        // 获取当前经纬度点
        QPointF currentPoint = coordinates.at(currentIndex);

        // 检查当前经纬度是否为 (0, 0)
        if (currentPoint != QPointF(0, 0)) {
            // 绘制船
            QPoint shipPosition = ui->widget_2->screenFromGeoCoord(GeoCoord(currentPoint.x(), currentPoint.y())).toPoint();

            QPoint trianglePoints[5];
            trianglePoints[0] = shipPosition;  // 船的位置为三角形的顶点
            trianglePoints[1] = QPoint(shipPosition.x() + 10, shipPosition.y() + 15); // 第二个顶点
            trianglePoints[4] = QPoint(shipPosition.x() - 10, shipPosition.y() + 15); // 第三个顶点
            trianglePoints[2] = QPoint(shipPosition.x() + 10, shipPosition.y() + 40); // 第二个顶点
            trianglePoints[3] = QPoint(shipPosition.x() - 10, shipPosition.y() + 40); // 第三个顶点

            // 设置填充颜色和画笔颜色为蓝色
            painter->setPen(Qt::blue);
            painter->setBrush(Qt::blue);

            // 绘制三角形
            painter->drawPolygon(trianglePoints, 5);
        }

    }
    else
    {
        // 如果坐标点已经走完，船停在最后一个坐标点处
        if (!coordinates.isEmpty()) {
            QPointF lastPoint = coordinates.last();
            QPoint shipPosition = ui->widget_2->screenFromGeoCoord(GeoCoord(lastPoint.x(), lastPoint.y())).toPoint();
            QPoint trianglePoints[5];
            trianglePoints[0] = shipPosition;  // 船的位置为三角形的顶点
            trianglePoints[1] = QPoint(shipPosition.x() + 10, shipPosition.y() + 15); // 第二个顶点
            trianglePoints[4] = QPoint(shipPosition.x() - 10, shipPosition.y() + 15); // 第三个顶点
            trianglePoints[2] = QPoint(shipPosition.x() + 10, shipPosition.y() + 40); // 第二个顶点
            trianglePoints[3] = QPoint(shipPosition.x() - 10, shipPosition.y() + 40); // 第三个顶点

            // 设置填充颜色和画笔颜色为蓝色
            painter->setPen(Qt::blue);
            painter->setBrush(Qt::blue);

            // 绘制三角形
            painter->drawPolygon(trianglePoints, 5);
        }
    }












}
void Widget::updateIndex() {

} // 强制重绘，触发chartpainter函数

void Widget::updateShipPosition()
{// 更新船的位置
          if (currentIndex < coordinates.size())
          {
        if ((currentIndex + 1) % 50 == 0) // 每隔5个点更新一次位置
        {
            // 更新船的位置
            // 此处可以添加更新位置的代码
        }
        currentIndex++; // 增加索引以指向下一个经纬度点

          }
          else
          {
//        if(coordinates.size() > 0)
            currentIndex = coordinates.size() - 1; // 如果坐标点已经走完，重置索引为 0，从头开始行驶
        //else
            //currentIndex = 0;
//currentIndex =0;

          }
           ui->widget_2->RepaintChart();

}

void Widget::resizeEvent(QResizeEvent *event)
{
    if(ui->widget_2->inited)
    {
        ui->widget_2->RepaintChart();
        ui->widget_2->scene()->update();
        ui->widget_2->update();
    }
    QWidget::resizeEvent(event);
    // 获取窗口新的尺寸
    QSize newSize = event->size();

    // 调整 graphicsView 的大小
    // ui->widget->resize(newSize);
}
void Widget::on_toolButton_14_clicked()
{
    static bool isGreen = false; // 使用 static 关键字确保该变量在多次调用中保持状态

    if (!isGreen) {
        // 将按钮的背景色设置为绿色
        ui->toolButton_14->setStyleSheet("background-color: green");
        isGreen = true;
        updateStatusBar4("轮询模式");


        // 发送当前参数和开始命令
        sendParametersAndBeginCommand();
        m_pTcpSocket->setReceiveSinglePacket(true);
        emit sendSignal1();
        emit Signallun(true);

    } else {
        // 恢复按钮的默认样式
        ui->toolButton_14->setStyleSheet("background-color: white;");
        isGreen = false;
        updateStatusBar4(" ");
       emit Signallun(false);



        //onEndCommandClicked();
        onEndCommandClicked_lunxun();

        m_pTcpSocket->setReceiveSinglePacket(false);

    }


}
void Widget::sendParametersAndBeginCommand() {



    memset(sendcommand,0,sizeof (sendCommand));
    sendcommand->dataBeginHeader=0x45533C3C;

    sendcommand->dataRange=ui->lineEdit_range_2->text().toUInt();

    sendcommand->lowPower=ui->lineEdit_power_2->currentText().toUInt();
    sendcommand->highPower=ui->lineEdit_sigtype2_2->currentText().toUInt();
    sendcommand->lowSampleRate=ui->lineEdit_samplefrequency_2->text().toUInt();
    sendcommand->highSampleRate=ui->lineEdit_samplefrequency_2->text().toUInt();
    sendcommand->highPulseWidth=ui->lineEdit_pulse_2->text().toUInt();
    sendcommand->lowPulseWidth=ui->lineEdit_pulse_3->text().toUInt();
    sendcommand->lowManualGainValue=ui->lineEdit_gain_2->text().toInt();




    //sendcommand->highManualGainValue=ui->comboBox_gold_2->currentText().toUInt();
    // 设置gold码值
    switch (currentGoldCode) {


    case 2:
    case 3:
    case 6:
    case 10:
        sendcommand->highManualGainValue = currentGoldCode;
        emit currentGoldCodeChanged(currentGoldCode);
        break;
    default:
        qDebug() << "Invalid gold code: " << currentGoldCode;
        return;
    }

    sendcommand->dataEndHeader=0x3e3e4445;

    //QByteArray sendByte((const char*)&sendcommand,sizeof(sendCommand));
    QByteArray sendByte = convertSendCommandToLittleEndian(*sendcommand);
    // 递增gold码值


    if (currentGoldCode == 2) {

        ui->lineEdit_54->setText("轮询模式--当前应答器为:"+ QString::number(currentGoldCode));
        currentGoldCode = 3;
    }
    else if (currentGoldCode == 3) {

        ui->lineEdit_54->setText("轮询模式--当前应答器为:"+ QString::number(currentGoldCode));
        currentGoldCode =6;
    }  else if (currentGoldCode == 6) {


        ui->lineEdit_54->setText("轮询模式--当前应答器为:"+ QString::number(currentGoldCode));
        currentGoldCode = 10;
    }else if (currentGoldCode == 10) {


        ui->lineEdit_54->setText("轮询模式--当前应答器为:"+ QString::number(currentGoldCode));
        currentGoldCode = 2;
    }





    m_pTcpSocket->sendData(sendByte);
    emit range(sendcommand->dataRange);
    emit golde(sendcommand->highManualGainValue);



    //timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    // 下发开始命令
    QByteArray beginCmd;
    QDataStream streambegin(&beginCmd, QIODevice::WriteOnly);
    streambegin << qToLittleEndian(beginCommand);
    m_pTcpSocket->sendData(beginCmd);


}
void Widget::onEndCommandClicked_lunxun(){


    QByteArray endCmd;
    QDataStream streamEnd(&endCmd, QIODevice::WriteOnly);
    streamEnd << qToLittleEndian(endCommand);  // 将结束命令写入数据中

    // 发送结束命令
    m_pTcpSocket->sendData(endCmd);
    m_pTcpSocket->setReceiveSinglePacket1(false);

    emit endSignal1();
    emit lunser();


}
void Widget::updateStatusBar(const QString& status)
{




    // 检查labels数组是否为空，以及labels[0]是否有效
    if (label1 != nullptr) {
        // 设置标签的文本为两个文字
        label1->setText("Serve 1:  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }

}
void Widget::updateStatusBar2(const QString& status)
{

    // 检查labels数组是否为空，以及labels[0]是否有效
    if (label2 != nullptr) {
        // 设置标签的文本为两个文字
        label2->setText("Server 2:  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }

}
void Widget::updateStatusBar3(const QString& status)
{

    // 检查labels数组是否为空，以及labels[0]是否有效
    if (label10 != nullptr) {
        // 设置标签的文本为两个文字
        label10->setText("  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }


}
void Widget::updateStatusBar4(const QString& status)
{


    if (label7 != nullptr) {
        // 设置标签的文本为两个文字
        label7->setText("  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }


}
void Widget::updateStatusBar5(const QString& status)
{


    if (label8 != nullptr) {
        // 设置标签的文本为两个文字
        label8->setText("  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }


}
void Widget::updateStatusBar6(const QString& status)
{


    if (label9 != nullptr) {
        // 设置标签的文本为两个文字
        label9->setText("  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }


}
void Widget::updateStatusBar7(const QString& status)
{


    if (label6 != nullptr) {
        // 设置标签的文本为两个文字
        label6->setText("  " +status);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }


}
void Widget::updateStatusBar8(const QString& status)
{

    qDebug() <<"66"<<status;


}
void Widget::updateStatusBar9(const QString &message)
{

    if (label11 != nullptr) {
        // 设置标签的文本为两个文字
        label11->setText("  " +message);
    } else {
        qDebug() << "Error: labels array is empty or labels[0] is not valid.";
    }


}
void Widget::Coordinates(double latitude , double longitude){
    qDebug()  << "lat: " <<latitude<< "lon: " <<longitude;

    double local_E, local_N, local_U;
    //local_N对应x，local_E对应y
    double a, b, c;

    GeographicLib::LocalCartesian geo_converter;
    GeographicLib::LocalCartesian geo_converter1;

    //geo_converter.Reset(36,119, 20);
    static int groupCounter = 1;
    QString  labels = ui->lineEdit_51->text();
    if(labels=="01")
    {
        //qDebug() << "Longitude: ";


        ui->lineEdit_9->setText(QString::number(longitude,'f', 6));//longitude经度
        ui->lineEdit_10->setText(QString::number(latitude,'f', 6));//latitude纬度

        geo_converter.Forward(latitude, longitude, 21, local_E, local_N, local_U);
        qDebug() << "Longitude: " << local_N << ", Latitude: " << local_E;

        ui->lineEdit_12->setText(QString::number(local_N));
        ui->lineEdit_13->setText(QString::number(local_E));

    }else if(labels=="02"){

        ui->lineEdit_20->setText(QString::number(longitude,'f', 6));//longitude经度
        ui->lineEdit_21->setText(QString::number(latitude,'f', 6));//latitude纬度
        geo_converter.Forward(latitude, longitude, 21, local_E, local_N, local_U);
        qDebug() << "Longitude: " << local_N << ", Latitude: " << local_E;
        ui->lineEdit_26->setText(QString::number(local_N));
        ui->lineEdit_27->setText(QString::number(local_E));

    }else if(labels=="03"){

        ui->lineEdit_30->setText(QString::number(longitude,'f', 6));//longitude经度
        ui->lineEdit_31->setText(QString::number(latitude,'f', 6));//latitude纬度

        geo_converter.Forward(latitude, longitude, 21, local_E, local_N, local_U);
        qDebug() << "Longitude: " << local_N << ", Latitude: " << local_E;
        ui->lineEdit_33->setText(QString::number(local_N));
        ui->lineEdit_34->setText(QString::number(local_E));

    }else if(labels=="04"){

        ui->lineEdit_39->setText(QString::number(longitude,'f', 6));//longitude经度
        ui->lineEdit_40->setText(QString::number(latitude,'f', 6));//latitude纬度

        geo_converter.Forward(latitude, longitude, 21, local_E, local_N, local_U);
        qDebug() << "Longitude: " << local_N << ", Latitude: " << local_E;
        ui->lineEdit_42->setText(QString::number(local_N));
        ui->lineEdit_43->setText(QString::number(local_E));

    }








}

void Widget::on_pushButton_8_clicked()
{
    // 获取经纬度和半径
    double lat11 = ui->lineEdit_53->text().toDouble();
    double lon11 = ui->lineEdit_55->text().toDouble();
    coord.append(QPointF(lon11, lat11));
   // qDebug() << "Received latitude:" << coord.size();

    int numberToSend = 123;
    emit sendNumber(numberToSend); // 发送数字信号



}


void Widget::on_pushButton_7_clicked()
{

    if (!shapes1.isEmpty()) {
        shapes1.removeLast(); // 移除最后一个图形信息
        // 发射信号以触发重绘操作

    }


}


void Widget::on_toolButton_11_clicked()
{
    coordinates.clear(); // 清空坐标点列表
    currentIndex = 0; // 重置索引
    coordinatesgps.clear();


    if (!coord.isEmpty()) {
        coord.removeLast(); // 移除最后一个图形信息
        // 发射信号以触发重绘操作
     //ui->widget_2->RepaintChart();
    }
}


void Widget::on_pushButton_2_clicked()
{

    // 判断用户选择的形状类型
    if(ui->radioButton->isChecked()) {
        shapeType1 = "circle";
    } else if(ui->radioButton_2->isChecked()) {
        shapeType1 = "rectangle";
    }
}
void Widget::updatePacketCount(int count)
{

    ui->lineEdit_56->setText("Packet Count: " + QString::number(count));

}
void Widget::updatePacketCount1(int count)
{
    qDebug() << "Le: " << count;

     ui->lineEdit_57->setText("Packet Count: " + QString::number(count));
}




void Widget::on_toolButton_2_clicked()
{

}




void Widget::on_toolButton_5_clicked()
{

}

void Widget::slottemp(QString s)
{
     qDebug() << s;
}
void Widget::elevationvalues(const char *elevationvalues)
{
     ui->lineEdit_59->setText(elevationvalues);
}


void Widget::on_pushButton_9_clicked()
{
     QString lon = ui->lineEdit_3->text();  // 获取经度
     QString lat = ui->lineEdit_4->text();  // 获取纬度

     ui->lineEdit_50->setText(lat);  // 将纬度显示在 lineEdit_50
     ui->lineEdit_48->setText(lon);  // 将经度显示在 lineEdit_48

}


void Widget::on_toolButton_7_clicked()
{

}

