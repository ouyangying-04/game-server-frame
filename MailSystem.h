#pragma once

#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class Role;
struct Time{
    int year;
    int month;
    int day;
    int hour;
    int minute;
    int second;
};
// bool operator<(Time a,Time b){
//     return true;
// }
class Mail{
    public:
    //int iMailId;
    int iMailType;// 邮件类型
    int iMailTemId;//邮件模板Id
    string content;
    map<int,int> mGiveItem;// 邮件携带的道具信息 <id,count>
    Time tBeginTime;//发放时间
    Time tEndTime;// 过期时间
    Mail(string content_1);
};

class MailMgr{
    public:
    int iRoleId = 1;//拥有者
    map<int,Mail> mAllMail;//所有邮件信息
    map<int,Mail> mLiveMail; // 可显示的邮件信息
    MailMgr(int RoleId);
};
class MailSystem {
public:
    void SendMail(Role* role, const Mail& mail);
};