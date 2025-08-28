#include "lookup_case.h"
#include "ui_lookup_case.h"

lookup_case::lookup_case(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::lookup_case)
{
    ui->setupUi(this);
}

lookup_case::~lookup_case()
{
    delete ui;
}
