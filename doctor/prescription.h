#ifndef PRESCRIPTION_H
#define PRESCRIPTION_H

#include <QWidget>

namespace Ui {
class prescription;
}

class prescription : public QWidget
{
    Q_OBJECT

public:
    explicit prescription(QWidget *parent = nullptr);
    ~prescription();

private:
    Ui::prescription *ui;
};

#endif // PRESCRIPTION_H
