#ifndef CONTACT_H
#define CONTACT_H

#include <QWidget>

namespace Ui {
class contact;
}

class contact : public QWidget
{
    Q_OBJECT

public:
    explicit contact(QWidget *parent = nullptr);
    ~contact();

private:
    Ui::contact *ui;
};

#endif // CONTACT_H
