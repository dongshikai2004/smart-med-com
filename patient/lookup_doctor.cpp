#include "lookup_doctor.h"
#include "ui_lookup_doctor.h"

lookup_doctor::lookup_doctor(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::lookup_doctor)
{
    ui->setupUi(this);
}

lookup_doctor::~lookup_doctor()
{
    delete ui;
}
