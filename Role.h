#pragma once
#include <iostream>
#include "MailSystem.h"
#include "ItemSystem.h"
//#include "ActivitySystem.h"
class ActivitySystem;
using namespace std;

class Role{
    public:
    int iRoleId; // 用户Id
    int iRoleLevel; //用户等级
    std::unique_ptr<MailMgr> Mail;
    std::unique_ptr<ItemMgr> Item;
    Role(int roleid,int rolelevel);//role的初始化只存在一次
};
