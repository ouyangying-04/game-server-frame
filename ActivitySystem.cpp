#include "ActivitySystem.h"
#include "Role.h"
#include "ItemSystem.h"
#include "MailSystem.h"
#include <iostream>
// void ActivitySystem::OnLogin(Role* role)
// {
//     cout << "Role login: " << role->iRoleId << endl;

//     // 1. 发道具
//     ItemSystem itemSys;
//     itemSys.AddItem(role, 1, 100);

//     // 2. 发邮件
//     MailSystem mailSys;
//     mailSys.SendMail(role, {"welcome reward"});
// }
void ActivitySystem::OnEvent(Role* role, const std::string& event)
{
    if (event == "LOGIN")
    {
        cout << "Role login event received" << endl;

        ItemSystem itemSys;
        itemSys.AddItem(role, 1, 100);

        MailSystem mailSys;
        mailSys.SendMail(role, {"welcome reward"});
    }
}