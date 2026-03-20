#include "waveformwidget.h"
#include "ui_waveformwidget.h"
#include <QDebug>
#include "tcpclient.h"

QVector<QColor> WaveformWidget::m_lineColor;//所有的线数据
QVector<bool> WaveformWidget::m_lineDisplayState;//所有的线显示状态
int WaveformWidget::m_changle;//所有的线显示状态

WaveformWidget::WaveformWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::WaveformWidget)
{
    ui->setupUi(this);
    this->setWindowTitle("波形显示");

    // 创建垂直布局
    QVBoxLayout *verticalLayout = new QVBoxLayout(this);

    // 添加波形控件到垂直布局，并设置拉伸因子
    verticalLayout->addWidget(ui->customPlot_1, 1);

    verticalLayout->addWidget(ui->customPlot_2, 1);

    verticalLayout->addWidget(ui->customPlot_3, 1);

    verticalLayout->addWidget(ui->customPlot_4, 1);

    // 创建水平布局
    QHBoxLayout *horizontalLayout = new QHBoxLayout;



    // 四个按钮
    horizontalLayout->addWidget(ui->pushButton);
    horizontalLayout->addWidget(ui->pushButton_2);
    horizontalLayout->addWidget(ui->pushButton_3);
    horizontalLayout->addWidget(ui->pushButton_4);

    // 添加水平布局到垂直布局
    verticalLayout->addLayout(horizontalLayout);






    m_lineColor.clear();
    m_lineDisplayState.clear();

    for(int i = 0; i < 10;i++){
        m_lineColor.append(QColor(qrand()/255,qrand()/255,qrand()/255));
        m_lineDisplayState.append(true);
    }

    // 使用数据的大小作为最大索引
    initCustomPlot();
    //currentChannel = 1;
    // 初始化时默认显示通道1的曲线
    currentChannel= 1;

    connect(ui->pushButton, &QPushButton::clicked, this, &WaveformWidget::onChannelSwitchButtonClicked);
    connect(ui->pushButton_2, &QPushButton::clicked, this, &WaveformWidget::onChannelSwitchButtonClicked_2);
    connect(ui->pushButton_3, &QPushButton::clicked, this, &WaveformWidget::onChannelSwitchButtonClicked_3);
    connect(ui->pushButton_4, &QPushButton::clicked, this, &WaveformWidget::onChannelSwitchButtonClicked_4);

    //qDebug() << "WaveformWidget constructed at address" << this;

}


void WaveformWidget::displayWaveform(int channelNumber, const ChannelData &data)
{


    emit ststu2("波形显示中\n");
    //qDebug() << "Entering displayWaveform for channel" << channelNumber << data.yData.size(); ;



    static bool a = false;
    static double lastPointKey = 0;

    QVector<double> x;
    QVector<double> y;

    if (channelNumber == 1 ) {


        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


            //pGraph1->addData(x, y);
        }
        pGraph1->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_1->yAxis->setRange(0, 16384);

        // 动态调整 x 轴范围
        //ui->customPlot_1->xAxis->setRange(0, 100000);
        // ui->customPlot_1->xAxis->setRange(lastPointKey - 8, lastPointKey, Qt::AlignRight);
        //ui->customPlot_1->xAxis->setRange(lastPointKey, lastPointKey + 8, Qt::AlignRight);

        ui->customPlot_1->xAxis->rescale();

        // 显示曲线
        pGraph1->setVisible(true);

        // 实时更新曲线
        ui->customPlot_1->replot();

        a = true;

    }




    if(channelNumber == 2){

        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


            //pGraph1->addData(x, y);
        }
        pGraph2->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_1->yAxis->setRange(0, 16384);

        // 动态调整 x 轴范围
        //ui->customPlot_1->xAxis->setRange(0, 100000);
        // ui->customPlot_1->xAxis->setRange(lastPointKey - 8, lastPointKey, Qt::AlignRight);
        //ui->customPlot_1->xAxis->setRange(lastPointKey, lastPointKey + 8, Qt::AlignRight);

        ui->customPlot_1->xAxis->rescale();

        // 显示曲线
        pGraph1->setVisible(true);

        // 实时更新曲线
        ui->customPlot_1->replot();
    }
    if(channelNumber == 3){

        QVector<double> x;
        QVector<double> y;

        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


        }
        pGraph3->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_2->yAxis->setRange(0, 16384);

        // 动态调整 x 轴范围
        //ui->customPlot_1->xAxis->setRange(0, 100000);
        // ui->customPlot_1->xAxis->setRange(lastPointKey - 8, lastPointKey, Qt::AlignRight);
        //ui->customPlot_1->xAxis->setRange(lastPointKey, lastPointKey + 8, Qt::AlignRight);

        ui->customPlot_2->xAxis->rescale();

        // 显示曲线
        pGraph1->setVisible(true);

        // 实时更新曲线
        ui->customPlot_2->replot();



    }
    if(channelNumber == 4){
        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


        }
        pGraph4->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_2->yAxis->setRange(0, 16384);

        // 动态调整 x 轴范围
        //ui->customPlot_1->xAxis->setRange(0, 100000);
        // ui->customPlot_1->xAxis->setRange(lastPointKey - 8, lastPointKey, Qt::AlignRight);
        //ui->customPlot_1->xAxis->setRange(lastPointKey, lastPointKey + 8, Qt::AlignRight);

        ui->customPlot_2->xAxis->rescale();

        // 显示曲线
        pGraph4->setVisible(true);

        // 实时更新曲线
        ui->customPlot_2->replot();
    }
    if(channelNumber == 5){
        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


            //pGraph1->addData(x, y);
        }
        pGraph5->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_3->yAxis->setRange(0, 16384);



        ui->customPlot_3->xAxis->rescale();

        // 显示曲线
        pGraph5->setVisible(true);

        // 实时更新曲线
        ui->customPlot_3->replot();
    }
    if(channelNumber == 6){
        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


            //pGraph1->addData(x, y);
        }
        pGraph6->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_3->yAxis->setRange(0, 16384);


        ui->customPlot_3->xAxis->rescale();

        // 显示曲线
        pGraph6->setVisible(true);

        // 实时更新曲线
        ui->customPlot_3->replot();
    }
    if(channelNumber == 7){
        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


            //pGraph1->addData(x, y);
        }
        pGraph7->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_4->yAxis->setRange(0, 16384);

        // 动态调整 x 轴范围
        //ui->customPlot_1->xAxis->setRange(0, 100000);
        // ui->customPlot_1->xAxis->setRange(lastPointKey - 8, lastPointKey, Qt::AlignRight);
        //ui->customPlot_1->xAxis->setRange(lastPointKey, lastPointKey + 8, Qt::AlignRight);

        ui->customPlot_4->xAxis->rescale();

        // 显示曲线
        pGraph7->setVisible(true);

        // 实时更新曲线
        ui->customPlot_4->replot();
    }
    if(channelNumber == 8){
        for (int i = 0; i < data.yData.size(); ++i) {
            //          double xValue = lastPointKey + i;
            double xValue = i;
            double yValue = data.yData[i];
            // qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";

            x.append(xValue);
            y.append(yValue);


            //pGraph1->addData(x, y);
        }
        pGraph8->setData(x, y);


        // 设置 y 轴范围
        ui->customPlot_4->yAxis->setRange(0, 16384);

        ui->customPlot_4->xAxis->rescale();

        // 显示曲线
        pGraph8->setVisible(true);

        // 实时更新曲线
        ui->customPlot_4->replot();
    }


    //绘图
    ui->customPlot_1->replot(QCustomPlot::rpQueuedReplot);


    ui->customPlot_2->replot(QCustomPlot::rpQueuedReplot);
    ui->customPlot_3->replot(QCustomPlot::rpQueuedReplot);
    ui->customPlot_4->replot(QCustomPlot::rpQueuedReplot);
    //qDebug() << "Exiting displayWaveform for channel" << channelNumber;
}


WaveformWidget::~WaveformWidget()
{
    delete ui;
}

void WaveformWidget::initCustomPlot()
{
    pGraph1 = ui->customPlot_1->addGraph();
    pGraph2 = ui->customPlot_1->addGraph();
    pGraph3 = ui->customPlot_2->addGraph();
    pGraph4 = ui->customPlot_2->addGraph();
    pGraph5 = ui->customPlot_3->addGraph();
    pGraph6 = ui->customPlot_3->addGraph();
    pGraph7 = ui->customPlot_4->addGraph();
    pGraph8 = ui->customPlot_4->addGraph();


    //设置基本坐标轴（左侧Y轴和下方X轴）可拖动、可缩放、曲线可选、legend可选、设置伸缩比例，使所有图例可见

    // 设置交互，使图表可拖动、X轴可缩放，但禁止Y轴缩放，曲线可选，图例可选
    ui->customPlot_1->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom |
                                      QCP::iSelectLegend | QCP::iSelectPlottables);

    // 设置X轴的范围固定
    ui->customPlot_1->axisRect()->setRangeDrag(Qt::Horizontal);
    ui->customPlot_1->axisRect()->setRangeZoom(Qt::Horizontal);
    ui->customPlot_1->yAxis->setRange(0,16384);
    // 设置交互，使图表可拖动、X轴可缩放，但禁止Y轴缩放，曲线可选，图例可选
    ui->customPlot_2->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom |
                                      QCP::iSelectLegend | QCP::iSelectPlottables);

    // 设置X轴的范围固定
    ui->customPlot_2->axisRect()->setRangeDrag(Qt::Horizontal);
    ui->customPlot_2->axisRect()->setRangeZoom(Qt::Horizontal);
    ui->customPlot_2->yAxis->setRange(0,16384);
    // 设置交互，使图表可拖动、X轴可缩放，但禁止Y轴缩放，曲线可选，图例可选
    ui->customPlot_3->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom |
                                      QCP::iSelectLegend | QCP::iSelectPlottables);

    // 设置X轴的范围固定
    ui->customPlot_3->axisRect()->setRangeDrag(Qt::Horizontal);
    ui->customPlot_3->axisRect()->setRangeZoom(Qt::Horizontal);
    ui->customPlot_3->yAxis->setRange(0,16384);
    // 设置交互，使图表可拖动、X轴可缩放，但禁止Y轴缩放，曲线可选，图例可选
    ui->customPlot_4->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom |
                                      QCP::iSelectLegend | QCP::iSelectPlottables);

    // 设置X轴的范围固定
    ui->customPlot_4->axisRect()->setRangeDrag(Qt::Horizontal);
    ui->customPlot_4->axisRect()->setRangeZoom(Qt::Horizontal);
    ui->customPlot_4->yAxis->setRange(0,16384);







    // 得到y轴的数据
    QVector<double> yData; // 假设这是你的y轴数据

    // 生成与yData长度相同的x轴刻度
    QVector<double> xData(yData.size());
    for (int i = 0; i < yData.size(); ++i) {
        xData[i] = i + 1;
    }
    // 创建文本轴刻度
    QSharedPointer<QCPAxisTickerText> textTicker(new QCPAxisTickerText);
    textTicker->addTicks(xData, QVector<QString>());  // 使用空的QVector<QString>，因为我们不需要显示任何文本，只是设置刻度








    //    QSharedPointer<QCPAxisTickerTime>dataTick(new QCPAxisTickerTime);   //3
    //    dataTick->setTimeFormat("%h:%m:%s");  //4
    //    dataTick->setTickStepStrategy(QCPAxisTicker::tssReadability);
    //    dataTick->setTickCount(12);
    //    ui->customPlot_1->xAxis->setTicker(dataTick);
    ui->customPlot_1->legend->setVisible(true);
    pGraph1->setVisible(true);


    //    ui->customPlot_2->xAxis->setTicker(dataTick);
    ui->customPlot_2->legend->setVisible(true);

    //    ui->customPlot_3->xAxis->setTicker(dataTick);
    ui->customPlot_3->legend->setVisible(true);

    //    ui->customPlot_4->xAxis->setTicker(dataTick);
    ui->customPlot_4->legend->setVisible(true);
    // 添加曲线名称
    pGraph1->setName("通道1");
    pGraph2->setName("通道2");
    pGraph3->setName("通道3");
    pGraph4->setName("通道4");
    pGraph5->setName("通道5");
    pGraph6->setName("通道6");
    pGraph7->setName("通道7");
    pGraph8->setName("通道8");

    pGraph1->setPen(QPen(QColor(125,200,120)));
    pGraph2->setPen(QPen(QColor(96,126,120)));
    pGraph3->setPen(QPen(QColor(255,26,120)));
    pGraph4->setPen(QPen(QColor(96,255,120)));
    pGraph5->setPen(QPen(QColor(25,96,255)));
    pGraph6->setPen(QPen(QColor(0,255,240)));
    pGraph7->setPen(QPen(QColor(255,200,120)));
    pGraph8->setPen(QPen(QColor(255,126,240)));

}
void WaveformWidget:: onChannelSwitchButtonClicked(){

    // 切换通道状态
    if (currentChannel == 1) {
        // 显示通道2的曲线
        pGraph1->setVisible(false);
        pGraph2->setVisible(true);
        currentChannel = 2;
    } else {
        // 显示通道1的曲线
        pGraph1->setVisible(true);
        pGraph2->setVisible(false);
        currentChannel = 1;
    }

    // 刷新图表
    ui->customPlot_1->replot();  // 这里假设 customPlot_1 代表通道1的图表
    ui->customPlot_2->replot();  // 这里假设 customPlot_2 代表通道2的图表
}
void WaveformWidget:: onChannelSwitchButtonClicked_2(){

    // 切换通道状态
    if (currentChannel == 3) {
        // 显示通道2的曲线
        pGraph3->setVisible(false);
        pGraph4->setVisible(true);
        currentChannel = 4;
    } else {
        // 显示通道1的曲线
        pGraph3->setVisible(true);
        pGraph4->setVisible(false);
        currentChannel = 3;
    }

    // 刷新图表

    ui->customPlot_2->replot();  // 这里假设 customPlot_2 代表通道2的图表
}
void WaveformWidget:: onChannelSwitchButtonClicked_3(){

    // 切换通道状态
    if (currentChannel == 5) {
        // 显示通道2的曲线
        pGraph5->setVisible(false);
        pGraph6->setVisible(true);
        currentChannel = 6;
    } else {
        // 显示通道1的曲线
        pGraph5->setVisible(true);
        pGraph6->setVisible(false);
        currentChannel = 5;
    }

    // 刷新图表
    ui->customPlot_3->replot();  // 这里假设 customPlot_1 代表通道1的图表

}
void WaveformWidget:: onChannelSwitchButtonClicked_4(){

    // 切换通道状态
    if (currentChannel == 7) {
        // 显示通道2的曲线
        pGraph7->setVisible(false);
        pGraph8->setVisible(true);
        currentChannel = 8;
    } else {
        // 显示通道1的曲线
        pGraph7->setVisible(true);
        pGraph8->setVisible(false);
        currentChannel = 7;
    }

    // 刷新图表
    ui->customPlot_4->replot();  // 这里假设 customPlot_1 代表通道1的图表

}

