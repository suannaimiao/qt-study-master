#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

signals:
    // 自定义信号函数
    void mySignals(int val);

private slots:
    void on_closeBtn_clicked();
    void OnSaveBtnClick();

    // 自定义槽函数
    void mySlots(int val);

private:
    Ui::Widget *ui;
};
#endif // WIDGET_H
