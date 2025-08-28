#ifndef SOCKET_H
#define SOCKET_H
#include <QString>
#include <QImage>
// #include<QJsonObject>

class Socket{
public:
    Socket(QString serverIp);
    ~Socket();
    QString sendRegisteration(QString email,QString name,QString password);
    QString sendResetPassword(QString email,QString name,QString newPassword);//
    QString sendLogin(QString email,QString password);
    QString receiveProfile();//name,gender,ID,email,phoneNumber
    QString sendSetProfile(QString name,QString gender,QString birthtime,QString ID,QString phoneNumber,QString email);
    QString receiveRegisterList();//return 医生编号,department,jobID，name,introduction,worktime,fee,patientLimit,alreadyRegister,restRigister列表
    QString receiveRegisterDetail(QString doctorID);//return jobID,department,introduction,image,worktime,fee,patientLimit
    QString receiveCase();//return caseID,date,department,doctorName,diagnosis列表
    QString receciveRegisterSearch(QString time,QString hospital,QString department,QString outpatientService);//return doctorName,doctorID
    QString sendRegister(QString doctorID,QString time);    
    QString receiveOrderList();//OrderID,date,department,doctor,prescription(简)
    QString receivePrescriptionList();//prescriptionID,date,department,doctor,prescription(详)
    QString receiveChatroom(QString doctorID,QString patientID);//return chatroomID
    QString sendMessage(QString message,QString time,QString chatroomID);
    QString receiveMessage(QString chatroomID);
    QString receiveHealthEvaluation(QString patientID,QString height,QString weight,QString heartRate,QString bloodPress,QString vitalCapacity);
    QString receiveDragdata(QString dragName);//return image,data,useIntroduction,precautions
    QString sendPayment(QString prescriptionID,QString amount);
    QString receiveHospitalization();//doctor,roomID,bedID,inDate
private:

};
#endif // SOCKET_H
