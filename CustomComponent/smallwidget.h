#ifndef SMALLWIDGET_H
#define SMALLWIDGET_H

#include <QSlider>
#include <QSpinBox>
#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class SmallWidget; }
QT_END_NAMESPACE

class SmallWidget : public QWidget
{
    Q_OBJECT

public:
    SmallWidget(QWidget *parent = nullptr);
    ~SmallWidget();
    void PrintInfo();

private:
    Ui::SmallWidget *ui;


signals:

public slots:
private:
    QSpinBox* spin;
    QSlider* slider;
};
#endif // SMALLWIDGET_H
