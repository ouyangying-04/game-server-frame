#include "Role.h"
#include "ActivitySystem.h"
#include "EventSystem.h"
int main()
{
    Role* role = new Role(1,1);
    EventSystem event;
    event.Dispatch(role,"LOGIN");
    cout << "Gold = " << role->Item->mItemHave[1] << endl;

    return 0;
}