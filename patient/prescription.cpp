#include "prescription.h"
#include "ui_prescription.h"

prescription::prescription(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::prescription)
{
    ui->setupUi(this);
}

prescription::~prescription()
{
    delete ui;
}
