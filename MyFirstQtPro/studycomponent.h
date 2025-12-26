#ifndef STUDYCOMPONENT_H
#define STUDYCOMPONENT_H

#include <QDialog>

namespace Ui {
class StudyComponent;
}

class StudyComponent : public QDialog
{
    Q_OBJECT

public:
    explicit StudyComponent(QWidget *parent = nullptr);
    ~StudyComponent();

private:
    Ui::StudyComponent *ui;
};

#endif // STUDYCOMPONENT_H
