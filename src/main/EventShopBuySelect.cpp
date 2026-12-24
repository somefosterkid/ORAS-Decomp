//@flags: fpreg
//! 0x003E5E10 sub_main_003E5E10
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF1A4.h"
#include "Unk_main_vtable_005DF24C.h"
#include "Unk_main_vtable_005DF188.h"
#include "Unk_main_vtable_005DF1DC.h"
#include "Unk_main_vtable_005DF1F8.h"
#include "Unk_main_vtable_005DF214.h"
#include "Unk_main_vtable_005DF230.h"
#include "main/sub_main_003E6550.h"
#include "main/upstream/SwitchValues.h"
#include "game/Unk_GameData3F0E34.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_0044FC88.h"
#include "proto/sub_004C86EC.h"

typedef Unk_main_vtable_005DF24C ShopEvent;

extern "C" {
bool sub_main_004C863C(void *input, s32 button, s32 mode);
void sub_main_003E5308(ShopEvent *event, s32 wrap);
void sub_main_003E80C4(ShopEvent *event, s32 wrap);
s32 sub_main_003E5D44(ShopEvent *event);
void sub_main_003E6764(ShopEvent *event);
bool sub_main_003E77DC(ShopEvent *event, s32 index);
u32 sub_main_003469D4(Unk_main_ShopItemList *list, s32 index);
s32 sub_main_00346BB8(Unk_main_ShopItemList *list, s32 index);
u32 sub_main_004EA314(const u8 *items, u16 item, void *heap);
u16 sub_main_004E81CC(const u8 *items, u32 item);
}

static inline void toNotEnough(ShopEvent *event) {
    event->deleteState();
    event->m_244 = new (event->m_25c.field_4) Unk_main_vtable_005DF214(event);
}
static inline void toAlreadyHave(ShopEvent *event) {
    event->deleteState();
    event->m_244 = new (event->m_25c.field_4) Unk_main_vtable_005DF1F8(event);
}
static inline void toHaveMaxNum(ShopEvent *event) {
    event->deleteState();
    event->m_244 = new (event->m_25c.field_4) Unk_main_vtable_005DF1DC(event);
}
static inline void toYesNo(ShopEvent *event, u8 a) {
    event->deleteState();
    event->m_244 = new (event->m_25c.field_4) Unk_main_vtable_005DF188(event, a);
}
static inline void toNum(ShopEvent *event) {
    event->deleteState();
    event->m_244 = new (event->m_25c.field_4) Unk_main_vtable_005DF230(event);
}

static inline s32 selectedPrice(ShopEvent *event) { return sub_main_00346BB8(&event->m_28, event->m_1c + event->m_18); }

static inline bool onCancel(ShopEvent *event) { return event->m_28.getCount() == event->selectedIndex(); }
static inline u32 ownedItems(ShopEvent *event) {
    u16 item = sub_main_003469D4(&event->m_28, event->selectedIndex());
    return sub_main_004EA314(static_cast<Unk_main_Game *>(sub_0014E380())->unk_1C->m_gameData->m_2D4, item, 0);
}
static inline u32 ownedOfKind4(ShopEvent *event) {
    u16 item = sub_main_003469D4(&event->m_28, event->m_1c + event->m_18);
    return sub_main_004E81CC(static_cast<Unk_main_Game *>(sub_0014E380())->unk_1C->m_gameData->m_20400, item);
}

// field::EventShopBuyCall, the list state (SelectState): cursor keys, buy, leave
extern "C" void sub_main_003E5E10(Unk_main_vtable_005DF1A4 *self) {
    if (sub_004C86EC(self->m_4->m_278, 8, 0)) {
        s32 old = self->m_4->selectedIndex();
        sub_main_003E5308(self->m_4, 1);
        sub_main_003E6550(self->m_4);
        if (self->m_4->selectedIndex() != old) {
            sub_0044FC88(0x6003D, 0, -1, 0);
        }
    } else if (sub_main_004C863C(self->m_4->m_278, 8, 0)) {
        s32 old = self->m_4->selectedIndex();
        sub_main_003E5308(self->m_4, 0);
        sub_main_003E6550(self->m_4);
        if (self->m_4->selectedIndex() != old) {
            sub_0044FC88(0x6003D, 0, -1, 0);
        }
    } else if (sub_004C86EC(self->m_4->m_278, 4, 0)) {
        s32 old = self->m_4->selectedIndex();
        sub_main_003E80C4(self->m_4, 1);
        sub_main_003E6550(self->m_4);
        if (self->m_4->selectedIndex() != old) {
            sub_0044FC88(0x6003D, 0, -1, 0);
        }
    } else if (sub_main_004C863C(self->m_4->m_278, 4, 0)) {
        s32 old = self->m_4->selectedIndex();
        sub_main_003E80C4(self->m_4, 0);
        sub_main_003E6550(self->m_4);
        if (self->m_4->selectedIndex() != old) {
            sub_0044FC88(0x6003D, 0, -1, 0);
        }
    } else if (sub_main_004C863C(self->m_4->m_278, 2, 0)) {
        s32 old = self->m_4->selectedIndex();
        for (s32 i = 0; i < 7; i++) {
            sub_main_003E5308(self->m_4, 0);
        }
        sub_main_003E6550(self->m_4);
        if (self->m_4->selectedIndex() != old) {
            sub_0044FC88(0x6003D, 0, -1, 0);
        }
    } else if (sub_main_004C863C(self->m_4->m_278, 1, 0)) {
        s32 old = self->m_4->selectedIndex();
        for (s32 i = 0; i < 7; i++) {
            sub_main_003E80C4(self->m_4, 0);
        }
        sub_main_003E6550(self->m_4);
        if (self->m_4->selectedIndex() != old) {
            sub_0044FC88(0x6003D, 0, -1, 0);
        }
    } else if (sub_004C86EC(self->m_4->m_278, 0x10, 0)) {
        sub_0044FC88(0x6003B, 0, -1, 0);
        if (onCancel(self->m_4)) {
            self->m_4->m_234 = 1;
            return;
        }
        s32 price;
        s32 money = sub_main_003E5D44(self->m_4);
        price = selectedPrice(self->m_4);
        if (self->m_4->m_2a4 == 2) {
            if (money < price) {
                toNotEnough(self->m_4);
            } else {
                sub_main_003E6764(self->m_4);
                self->m_4->m_234 = 1;
            }
        } else if (self->m_4->m_235 != 0) {
            if (sub_main_003E77DC(self->m_4, -1)) {
                toAlreadyHave(self->m_4);
            } else if (price > money) {
                toNotEnough(self->m_4);
            } else {
                toYesNo(self->m_4, 0);
            }
        } else {
            // no room: 999 of the item in the bag, 25 of the goods of kind 4
            if (self->m_4->m_2a4 == 4 ? ownedOfKind4(self->m_4) == 25 : ownedItems(self->m_4) == 999) {
                toHaveMaxNum(self->m_4);
            } else if (money < price) {
                toNotEnough(self->m_4);
            } else if (money < price * 2) {
                toYesNo(self->m_4, 1);
            } else {
                toNum(self->m_4);
            }
        }
    } else if (sub_004C86EC(self->m_4->m_278, 0x20, 0) || sub_004C86EC(self->m_4->m_278, 0x40, 0)) {
        sub_0044FC88(0x6003C, 0, -1, 0);
        self->m_4->m_234 = 1;
    }
}
