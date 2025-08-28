#include "contact.h"
#include "ui_contact.h"

contact::contact(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::contact)
{
    ui->setupUi(this);
}

contact::~contact()
{
    delete ui;
}
