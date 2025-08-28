#ifndef LOGIN_H
#define LOGIN_H
#include<QString>
class Login
{
public:
    Login();
    ~Login();
    bool verify(QString id,QString password,QString role);

private:

};
#endif // LOGIN_H
