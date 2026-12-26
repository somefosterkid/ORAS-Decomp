//@flags: fpreg
//! 0x003E6764 sub_main_003E6764
#include "types.h"
#include "main/Unk_sub_main_003E6764.h"
extern "C" u32 sub_main_004C5018(const void *);
extern "C" s32 sub_main_00364258(const void *);

extern "C" Unk_3E6764_Manager *sub_main_0014E380(void);
extern "C" s32 sub_main_0016A720(Unk_3E6764_Records *records, int id);
extern "C" s32 sub_main_00176540(Unk_3E6764_Records *records, int id);
extern "C" u32 sub_main_003469D4(Unk_main_ShopItemList *list, s32 index);
extern "C" s32 sub_main_00346BB8(Unk_main_ShopItemList *list, s32 index);
extern "C" void sub_main_003629B4(void *scene, int a1, int a2, s32 a3, s32 a4, int a5, int a6, int a7, int a8);
extern "C" u32 sub_main_003B63DC(Unk_3E6764_Player *player, u32 id);
extern "C" s32 sub_main_003E5D44(Unk_3E6764_Event *event);
extern "C" u16 *sub_main_003FE270(void *table, u16 id);
extern "C" s32 sub_main_004377F0(void *obj, int id);
extern "C" void sub_main_00448420(u32 a0, u16 item, u16 count, u32 price, u32 flag);
extern "C" void sub_main_0045A674(Unk_3E6764_Unk20400 *obj, u16 item, u16 count);
extern "C" void sub_main_00462C20(Unk_3E6764_Money *money, u32 value);
extern "C" void sub_main_00462CA4(Unk_3E6764_Money *money, u32 value);
extern "C" void sub_main_00463750(Unk_3E6764_Bag *bag, u16 item, u16 count, s32 a3);
extern "C" void sub_main_00463D68(Unk_3E6764_Records *records, int id, u32 value);
extern "C" void sub_main_00463E00(Unk_3E6764_Records *records, int id, u32 value);
extern "C" void sub_main_0046973C(int a0, u32 item, u32 a2, Unk_3E6764_Game *game, int a4, int a5);
extern "C" void sub_main_00478B60(u32 id, u16 a1, u16 a2, u16 a3);
extern "C" u32 sub_main_004D88E8(void *obj);

static __forceinline Unk_3E6764_Save *GetSave()
{
    return sub_main_0014E380()->m_1C->m_0;
}

static __forceinline Unk_3E6764_Money *GetMoney()
{
    return &GetSave()->m_3418;
}

static __forceinline Unk_3E6764_Records *GetRecords()
{
    return &GetSave()->m_1C8D4;
}

static __forceinline u32 GetItem(Unk_3E6764_Event *event)
{
    s32 top = event->m_1C;
    return sub_main_003469D4(&event->m_28, event->m_18 + top);
}

extern "C" void sub_main_003E6764(Unk_3E6764_Event *self)
{
    s32 top = self->m_1C;
    u32 price = sub_main_00346BB8(&self->m_28, self->m_18 + top) * self->m_24;
    switch (self->m_2A4) {
    case 0:
        {
            sub_main_00462CA4(GetMoney(), price);
            s32 kind = self->m_24C;
            if (kind != 10 && kind != 11 && kind != 12 && kind != 18 && kind != 19 && kind != 20 && kind != 21 && kind != 22 && kind != 23) {
                Unk_3E6764_Records *records = GetRecords();
                sub_main_0016A720(records, 0x18);
                sub_main_00463D68(records, 0x19, price);
                Unk_3E6764_Game *game = sub_main_0014E380()->m_1C;
                Unk_3E6764_Player *player = game->m_14;
                u16 num = sub_main_004C5018(player);
                for (u32 i = 0; i < num; i++) {
                    u32 entry = sub_main_003B63DC(player, i);
                    if (entry != 0) {
                        sub_main_0046973C(5, GetItem(self), entry, game, 0, 0);
                    }
                }
            }
            sub_main_0014E380();
            {
                u32 owner = sub_main_004D88E8(sub_main_0014E380()->m_1C->m_28);
                u16 item = GetItem(self);
                u16 count = self->m_24;
                bool special = sub_main_004377F0(sub_main_0014E380()->m_40, 2) != 0;
                bool flag = special | self->m_250;
                if (count >= 10) {
                    sub_main_00448420(owner, item, count, price, flag);
                }
            }
            break;
        }
    case 1:
        {
            Unk_3E6764_Money *moneyPtr = GetMoney();
            u32 money = sub_main_00364258(moneyPtr);
            sub_main_00462C20(GetMoney(), money - price);
            sub_main_00463D68(GetRecords(), 0x23, price);
            u16 item = GetItem(self);
            sub_main_00478B60(0x22A, item, self->m_24, 0);
            break;
        }
    case 2:
        if (self->m_2BC != 0) {
            u16 *itemOut = sub_main_003FE270(self->m_2BC, self->m_2C0);
            u16 *priceOut = sub_main_003FE270(self->m_2BC, self->m_2C2);
            *itemOut = GetItem(self);
            *priceOut = price;
        }
        break;
    case 3:
        {
            Unk_3E6764_Records *records = GetRecords();
            sub_main_00463E00(records, 0x3F, sub_main_00176540(records, 0x3F) - price);
            u16 item = GetItem(self);
            sub_main_00478B60(0x22B, item, self->m_24, 0);
            break;
        }
    case 4:
        {
            sub_main_00462CA4(GetMoney(), price);
            Unk_3E6764_Records *records = GetRecords();
            sub_main_0016A720(records, 0x18);
            sub_main_00463D68(records, 0x19, price);
            u16 id = sub_main_0014E380()->m_48->m_F0;
            u16 id_in = id;
            u16 item = GetItem(self);
            sub_main_00478B60(0x23A, id_in, item, self->m_24);
            break;
        }
    }
    sub_main_003629B4(self->m_274, 0, 2, self->m_2A8, sub_main_003E5D44(self), 7, 0, 1, 1);
    if (self->m_2A4 != 2) {
        if (self->m_2A4 != 4) {
            u16 item = GetItem(self);
            sub_main_00463750(&GetSave()->m_2D4, item, self->m_24, self->m_260);
        } else {
            u16 item = GetItem(self);
            sub_main_0045A674(&GetSave()->m_20400, item, self->m_24);
        }
    }
}
