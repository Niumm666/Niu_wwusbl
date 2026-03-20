#include "transform.h"
#include "ui_transform.h"
#include <QDebug>
#include <QFileDialog>
#include <QRegularExpression>

Transform::Transform(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Transform)
{
    ui->setupUi(this);
    //connect(this, &Transform::gps_v,usbl_ma,&usbl_matrix::gps);
}

Transform::~Transform()
{
    delete ui;
}
void Transform::on_pushButton_3_clicked()
{
////    double x = ui->lineEdit->text().toDouble();
////    double y = ui->lineEdit_5->text().toDouble();
////    double z = ui->lineEdit_6->text().toDouble();
//    double x1 = ui->lineEdit_7->text().toDouble();
//    double y1 = ui->lineEdit_8->text().toDouble();
//    double z1 = ui->lineEdit_9->text().toDouble();


//    // 使用QFileDialog获取用户选择的文件夹路径
//    QString folderPath = QFileDialog::getOpenFileName(this, "选择.txt文件", "", "Text Files (*.txt)");

//    // 检查用户是否取消选择文件夹
//    if (folderPath.isNull())
//    {
//        qDebug() << "quxiao";
//        return;
//    }
//    // 打开文件进行读取
//    QFile file(folderPath);
//    if (!file.open(QIODevice::ReadWrite | QIODevice::Text))
//    {
//        qDebug() << "无法打开文件:" << file.errorString();
//                                             return;
//    }

//    // 读取文件内容
//    QTextStream in(&file);
//    QString fileContent = in.readAll();

//    // 追加新的数据到内容后面
//    QString newContent = QString("%1 %2 %3\n").arg(x1).arg(y1).arg(z1);
//    fileContent.append(newContent);

//    // 移动文件指针到文件开头
//    file.seek(0);

//    // 写回更新后的内容
//    QTextStream out(&file);
//    out << fileContent;

//    // 关闭文件
//    file.close();


//    // 保存选择的文件夹路径
//    replayFolderPath = folderPath;

    double x1 = ui->lineEdit_7->text().toDouble();
    double y1 = ui->lineEdit_8->text().toDouble();
    double z1 = ui->lineEdit_9->text().toDouble();

    // 使用QFileDialog获取用户选择的文件路径
    QString filePath = QFileDialog::getOpenFileName(this, "选择.txt文件", "", "Text Files (*.txt)");

    // 检查用户是否取消选择文件
    if (filePath.isNull())
    {
        qDebug() << "取消选择文件";
        return;
    }

    // 打开文件进行读取
    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        qDebug() << "无法打开文件:" << file.errorString();
                                             return;
    }

    // 读取文件内容
    QTextStream in(&file);
    QString fileContent = in.readAll();
    file.close();

    // 查找字段 'longitude' 并在其后插入 x1 字段及其对应的值
    QString searchField = "longitude";
    QStringList newFields = {"x1", "y1", "z1"};
    QList<double> values = {x1, y1, z1};

    // 分割文件内容为行
    QStringList lines = fileContent.split('\n');

    // 查找表头并在 'longitude' 后面插入 x1, y1 和 z1
    if (!lines.isEmpty())
    {
                                             QString headerLine = lines.first();
                                             QStringList headers = headerLine.split('\t');
                                             int longitudeIndex = headers.indexOf(searchField);

                                             if (longitudeIndex != -1)
                                             {
                                                 // 插入新的字段
                                                 for (const QString &field : newFields) {
                                                     headers.insert(longitudeIndex + 1, field);
                                                     longitudeIndex++; // 更新位置
                                                 }
                                                 lines[0] = headers.join('\t');


                                                 // 只在第二行中插入对应的值
                                                 if (lines.size() > 1) {
                                                     QStringList secondLineFields = lines[1].split('\t');
                                                     for (double value : values) {
                                                         secondLineFields.insert(longitudeIndex + 2, QString::number(value));
                                                         longitudeIndex++; // 更新位置
                                                     }
                                                     lines[1] = secondLineFields.join('\t');
                                                 }
                                             }
    }


    // 使用QFileDialog获取新文件的保存路径
    QString newFilePath = QFileDialog::getSaveFileName(this, "保存文件", "", "Text Files (*.txt)");

    // 检查用户是否取消保存
    if (newFilePath.isNull())
    {
                                             qDebug() << "取消保存文件";
                                             return;
    }

    // 将修改后的内容写入新文件
    QFile newFile(newFilePath);
    if (!newFile.open(QIODevice::WriteOnly | QIODevice::Text))
    {
      qDebug() << "无法打开文件进行写入:" << newFile.errorString();
       return;
    }

    QTextStream out(&newFile);
    out << lines.join('\n');
    newFile.close();

    qDebug() << "文件已更新并保存为新文件";
}

void Transform::on_pushButton_clicked()
{
    // 使用QFileDialog获取用户选择的文件路径
    QString filePath = QFileDialog::getOpenFileName(this, "选择.txt文件", "", "Text Files (*.txt)");

    // 检查用户是否取消选择文件
    if (filePath.isNull())
    {
      qDebug() << "取消选择文件";
       return;
    }

    // 打开文件进行读取
    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
       qDebug() << "无法打开文件:" << file.errorString();
         return;
    }

    // 读取文件内容
    QTextStream in(&file);
    QStringList latitudeValues;
    QStringList longitudeValues;
    int latitudeColumn = 14;  // 第14列（latitude）
    int longitudeColumn = 15; // 第15列（longitude）
    int lineNumber = 0;

    // 逐行读取文件内容
    while (!in.atEnd())
    {
         QString line = in.readLine();
         lineNumber++;

         // 分割列（假设以制表符或空格分隔）
         QStringList columns = line.split(QRegExp("\\s+"), QString::SkipEmptyParts);

         // 检查是否有足够的列数（至少到第15列）
         if (columns.size() >= longitudeColumn)
         {
                                                 QString latitudeValue = columns[latitudeColumn - 1].trimmed();   // 提取第14列（latitude）的值
                                                 QString longitudeValue = columns[longitudeColumn - 1].trimmed(); // 提取第15列（longitude）的值

                                                 latitudeValues.append(latitudeValue);
                                                 longitudeValues.append(longitudeValue);

                                                 qDebug() << "第14列（latitude）的值是:" << latitudeValue;
                                                     qDebug() << "第15列（longitude）的值是:" << longitudeValue;
         }
         else
         {
                                                 qDebug() << " " << lineNumber << "not found";
         }
    }

    file.close();
}

