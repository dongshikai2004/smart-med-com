#include "mainwindow.h"

#include <QApplication>
#include <QCommandLineParser>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QCommandLineParser parser;

    QCommandLineOption idOption(QStringList() << "i" << "id",
                                "Doctor ID",
                                "doctor_id");
    parser.addOption(idOption);

    parser.process(a);

    QString doctorId = parser.value(idOption);
    if (doctorId.isEmpty()) {
        qWarning() << "缺少 --id 参数";
        return 1;
    }
    qInfo() << "收到医生 ID:" << doctorId;
    MainWindow w;
    w.show();
    return a.exec();
}
