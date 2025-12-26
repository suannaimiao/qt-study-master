#include "bigwidget.h"
#include "ui_bigwidget.h"

BigWidget::BigWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::BigWidget)
{
    ui->setupUi(this);
}

BigWidget::~BigWidget()
{
    delete ui;
}
