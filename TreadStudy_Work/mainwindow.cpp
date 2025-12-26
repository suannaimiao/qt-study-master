#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "mythread.h"
#include <QThread>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // 1. 创建子线程对象
    QThread* t1 = new QThread;
//    QThread* t1 = new QThread(this); // 这么写是交给对象树回收垃圾
    QThread* t2 = new QThread;
    QThread* t3 = new QThread;

    // 2. 创建任务类对象
    Generate* gen = new Generate;
    gen->moveToThread(t1);
    connect(this, &MainWindow::starting, gen, &Generate::working);

    BubbleSort* bubble = new BubbleSort;
    bubble->moveToThread(t2);
    connect(gen, &Generate::sendArray, bubble, &BubbleSort::working);

    QuickSort* quick = new QuickSort;
    quick->moveToThread(t3);
    connect(gen, &Generate::sendArray, quick, &QuickSort::working);

    // 2. 启动子线程
    connect(ui->start, &QPushButton::clicked, this, [=]()
    {
        emit starting(10000);
        t1->start();
    });

    // 3. 接受子线程发送的数据
    connect(gen, &Generate::sendArray, this, [=](QVector<int> list)
    {
        t2->start();
        t3->start();
        for(int i = 0; i < list.size(); ++i)
        {
            ui->randList->addItem(QString::number(list.at(i)));
        }
    });

    // 4. 显示排序结果
    connect(bubble, &BubbleSort::finish, this, [=](QVector<int> list)
    {
        for(int i = 0; i < list.size(); ++i)
        {
            ui->bubbleList->addItem(QString::number(list.at(i)));
        }
    });
    connect(quick, &QuickSort::finish, this, [=](QVector<int> list)
    {
        for(int i = 0; i < list.size(); ++i)
        {
            ui->quickList->addItem(QString::number(list.at(i)));
        }
    });

    // 释放线程资源
    connect(this, &MainWindow::destroyed, this, [=]()
    {
        t1->quit();
        t1->wait();
        t1->deleteLater();

        t2->quit();
        t2->wait();
        t2->deleteLater();

        t3->quit();
        t3->wait();
        t3->deleteLater();

        gen->deleteLater();
        bubble->deleteLater();
        quick->deleteLater();
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}

