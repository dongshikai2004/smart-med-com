#ifndef SOCKET_H
#define SOCKET_H
#include <QString>

class Socket{
public:
    Socket(QString serverIp);
    ~Socket();
    bool verify(QString id,QString password,QString role);

private:

};

#endif // SOCKET_H
