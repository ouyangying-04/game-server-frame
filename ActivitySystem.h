#include <iostream>
using namespace std;
class Role;
class ActivitySystem {
public:
    //void OnLogin(Role* role);
    void OnEvent(Role* role, const std::string& event);
};
// class ActivityMgr {
//     public:
//     int iRoleId;
// };