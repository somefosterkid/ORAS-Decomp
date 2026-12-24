// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
#include "main/Unk_main_ShopItemList.h"

//!removed _ZNK21Unk_main_ShopItemList8getCountEv
s32 Unk_main_ShopItemList::getCount() const
{
    return m_count;
}

// the list's destructor is empty: EventShopBuyCall's destructor (003E8264) keeps the removed call
//!removed _ZN21Unk_main_ShopItemListD1Ev
Unk_main_ShopItemList::~Unk_main_ShopItemList()
{
}
