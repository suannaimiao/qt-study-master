#ifndef BIGWIDGET_H
#define BIGWIDGET_H

#include <QWidget>

namespace Ui {
class BigWidget;
}

class BigWidget : public QWidget
{
    Q_OBJECT

public:
    explicit BigWidget(QWidget *parent = nullptr);
    ~BigWidget();

private:
    Ui::BigWidget *ui;
};

#endif // BIGWIDGET_H
