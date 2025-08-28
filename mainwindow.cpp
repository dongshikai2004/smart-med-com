#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QApplication>
#include <QDialog>
#include <QProcess>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , login()
{
    ui->setupUi(this);
}
MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_push_released()
{
    QString program;
    QStringList args;
    QString id=ui->B->toPlainText();
    QString password=ui->C->toPlainText();
    if (ui->A->currentText()=="doctor") {
        if(login->verify(id,password,"doctor")){
            program = "doctor/doctor";
            args << "--id"   << id   ;
            QProcess::startDetached(program,args);
        }else{
            //id or password error
        }
    } else {
        if(login->verify(id,password,"patient")){
            program = "patient/patient";
            args << "--id"   << id   ;
            QProcess::startDetached(program,args);
        }else{
            //id or password error
        }
    }
    this->close();
}
