#include "smallwidget.h"
#include "bigwidget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

//    SmallWidget w;
//    w.show();

    BigWidget bw;
    bw.show();

    return a.exec();
}
