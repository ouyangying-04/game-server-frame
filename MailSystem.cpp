#include "MailSystem.h"
#include "Role.h"
Mail::Mail(string content_1)
    :iMailType(1),
    iMailTemId(1),
    content(content_1),
    mGiveItem{}
{

}
MailMgr::MailMgr(int RoleId){
    iRoleId = RoleId;
}
void MailSystem::SendMail(Role* role, const Mail& mail){
    int num = role->Mail->mAllMail.size();
    role->Mail->mAllMail.insert(pair<int,Mail>(num,mail));
    cout << mail.content << "邮件收到" << endl;
    // Time now = getNow();
    // if(mail.tBeginTime < now && now < mail.tEndTime){
    //     role->Mail->mLiveMail.insert(pair<int,Mail>(num,mail));
    //     cout << mail.content << "邮件收到" << endl;
    // }
}