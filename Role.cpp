#include "Role.h"
#include <bits/stdc++.h>
using namespace std;
Role::Role(int roleid,int rolelevel){
    iRoleId = roleid;
    iRoleLevel = rolelevel;
    Mail = std::make_unique<MailMgr>(roleid);
    Item = std::make_unique<ItemMgr>(roleid);
}
