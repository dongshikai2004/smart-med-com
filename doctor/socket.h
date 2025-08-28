#ifndef SOCKET_H
#define SOCKET_H
#include <QString>
#include <QImage>
// #include<QJsonObject>

class Socket{
public:
    Socket(QString serverIp);
    ~Socket();
    QString sendRegisteration(QString jobID,QString ID,QString password);
    QString sendResetPassword(QString jobID,QString ID,QString newPassword);//
    QString sendLogin(QString jobID,QString password);
    QString receiveProfile();
    QString sendSetProfile(QString jobID,QString department,QString introduction,QImage image,QString workTime,QString fee,QString patientLimit);
    QString receiveRegisterList();//return 姓名、预约时间列表
    QString receiveRegisterDetail(QString patientID);//
    QString sendOrder(QString order);//医嘱
    QString sendPresciption(QString prescription);//处方
    QString receiveECG(QString api);//智能心电仪API获取并分析数据
    QString sendAttendance(QString jobID,QString time);//打卡
    QString sendLeave(QString jobID,QString startTime,QString endTime,QString Reason);//请假,reason限制60字
    QString sendBackFromLeave(QString jobID,QString time);//销假
    QString receiveChatroom(QString jobID,QString patientID);//return chatroomID
    QString sendMessage(QString message,QString time,QString chatroomID);
    QString receiveMessage(QString chatroomID);
private:

};
#endif // SOCKET_H
