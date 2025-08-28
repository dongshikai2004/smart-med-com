#ifndef LOOKUP_DOCTOR_H
#define LOOKUP_DOCTOR_H

#include <QWidget>

namespace Ui {
class lookup_doctor;
}

class lookup_doctor : public QWidget
{
    Q_OBJECT

public:
    explicit lookup_doctor(QWidget *parent = nullptr);
    ~lookup_doctor();

private:
    Ui::lookup_doctor *ui;
};

#endif // LOOKUP_DOCTOR_H
