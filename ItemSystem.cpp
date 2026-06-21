#include "Role.h"
#include "ItemSystem.h"
ItemMgr::ItemMgr(int RoleId){
    iRoleId = RoleId;
}
void ItemSystem::AddItem(Role* role, int itemId, int count){
    role->Item->mItemHave[itemId] += count;
    cout << role->iRoleId << "添加" << itemId << "物品" << count << "个"<<endl;
}
bool ItemSystem::CostItem(Role* role, int itemId, int count){
    auto& RoleItem = role->Item->mItemHave;
    auto e = RoleItem.find(itemId);
    if(e == RoleItem.end() || e->second == 0 || e->second < count)return false;
    RoleItem[itemId] -= count;
    cout << role->iRoleId << "减少" << itemId << "物品" << "count" << "个";
    return true;
}