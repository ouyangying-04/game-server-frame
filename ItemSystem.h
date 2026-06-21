#pragma once
#include <bits/stdc++.h>
class Role;
using namespace std;

class ItemMgr{
    public:
    int iRoleId; // 拥有者Id
    map<int,int> mItemHave;//拥有的道具信息 <id,count>
    ItemMgr(int RoleId);
};
class ItemSystem {
public:
    void AddItem(Role* role, int itemId, int count);
    bool CostItem(Role* role, int itemId, int count);
};