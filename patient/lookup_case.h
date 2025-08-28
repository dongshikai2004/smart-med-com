#ifndef LOOKUP_CASE_H
#define LOOKUP_CASE_H

#include <QWidget>

namespace Ui {
class lookup_case;
}

class lookup_case : public QWidget
{
    Q_OBJECT

public:
    explicit lookup_case(QWidget *parent = nullptr);
    ~lookup_case();

private:
    Ui::lookup_case *ui;
};

#endif // LOOKUP_CASE_H
