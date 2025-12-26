#ifndef MYTHREAD_H
#define MYTHREAD_H

#include <QThread>

// 生成随机数
class Generate : public QThread
{
    Q_OBJECT
public:
    explicit Generate(QObject* parent = nullptr);
    void recvNum(int num);
protected:
    void run() override;

signals:
    void sendArray(QVector<int> list);
private:
    int m_num;
};

// 冒泡排序
class BubbleSort : public QThread
{
    Q_OBJECT
public:
    explicit BubbleSort(QObject* parent = nullptr);
    void recvArray(QVector<int> list);
protected:
    void run() override;

signals:
    void finish(QVector<int> list);
private:
    QVector<int> m_list;
};

// 快速排序
class QuickSort : public QThread
{
    Q_OBJECT
public:
    explicit QuickSort(QObject* parent = nullptr);
    void recvArray(QVector<int> list);
protected:
    void run() override;
private:
    void quickSort(QVector<int> &list, int l, int r);
signals:
    void finish(QVector<int> list);
private:
    QVector<int> m_list;
};

#endif // MYTHREAD_H
