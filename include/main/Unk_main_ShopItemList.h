// the goods list inside field::EventShopBuyCall (+0x28): 003469D4 reads an entry's item, 00346BB8 its price
#ifndef INCLUDE_MAIN_UNK_MAIN_SHOPITEMLIST_H
#define INCLUDE_MAIN_UNK_MAIN_SHOPITEMLIST_H

#include "types.h"

struct Unk_main_ShopItem {
    u32 m_item;
    s32 m_price;
};

struct Unk_main_ShopItemList {
    // a function of its own: armlink put its one load in place of the call (003E5E10) and dropped the body
    s32 getCount() const;
    Unk_main_ShopItemList();   // armlink removed the call (bx lr)
    ~Unk_main_ShopItemList();  // armlink removed the call (bx lr)

    u32 m_0;
    Unk_main_ShopItem m_items[60];  // +0x4
    u32 m_1e4;
    s32 m_count;  // +0x1e8
};

#endif
