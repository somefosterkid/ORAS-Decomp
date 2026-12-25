//! DllBattle:0x00004CB0 sub_DllBattle_00004CB0
#include "types.h"
#include "DllBattle/Unk_DllBattle_4CB0.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *table, s32 item, int kind);
extern "C" void sub_DllBattle_0004175C(Unk_DllBattle_4CB0_Main *main, u8 a, s32 b, s32 c, bool d, bool e);
extern "C" void sub_DllBattle_00046808(Unk_DllBattle_4CB0_Main *main);
extern "C" s32 sub_DllBattle_00046828(Unk_DllBattle_4CB0_Main *main);
extern "C" u32 sub_DllBattle_00046DE0(Unk_DllBattle_4CB0_Main *main);
extern "C" u32 sub_DllBattle_000472CC(Unk_DllBattle_4CB0_Main *main);
extern "C" void sub_DllBattle_00047D08(Unk_DllBattle_4CB0_Main *main);
extern "C" u32 sub_DllBattle_0007A770(u32 id);
extern "C" s32 sub_DllBattle_0007A7D4(Unk_DllBattle_4CB0 *self, Unk_DllBattle_4CB0::Fn fn);
extern "C" s32 sub_DllBattle_0007A85C(Unk_DllBattle_4CB0_Poke *poke);
extern "C" u32 sub_DllBattle_0007AB50(Unk_DllBattle_4CB0_Ctx *ctx, u32 kind);
extern "C" s32 sub_DllBattle_0007AD6C(Unk_DllBattle_4CB0_Main *main);
extern "C" s32 sub_DllBattle_000D17D0(Unk_DllBattle_4CB0_Ctx *ctx, u8 id, s32 item);
extern "C" const Unk_DllBattle_4CB0::Fn data_DllBattle_000DB3B0;
extern "C" const Unk_DllBattle_4CB0::Fn data_DllBattle_000DB3C0;
extern "C" const Unk_DllBattle_4CB0::Fn data_DllBattle_000DB3C8;
extern "C" const Unk_DllBattle_4CB0::Fn data_DllBattle_000DB3F8;
extern "C" const u8 data_DllBattle_000DB25B[];
extern "C" Unk_DllBattle_4CB0_Global data_DllBattle_001092B0;

static __forceinline u32 MinCount(u32 a, u8 b) {
    return a > b ? b : a;
}

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool IsSingleTarget(Unk_DllBattle_4CB0 *self) {
    if (self->m_0->m_10->m_0 == 0) {
        Unk_DllBattle_4CB0_List *list = &self->m_8->m_20;
        u32 cap = list->m_count;
        u32 num = MinCount(sub_DllBattle_0007AB50(self->m_0, 1), cap);
        bool other = false;
        s32 count = 0;
        for (u32 i = 0; i < num; i++) {
            Unk_DllBattle_4CB0_Poke *poke = list->Get(i);
            if (poke != 0 && !IsDead(poke)) {
                count++;
                if (sub_DllBattle_0007A85C(poke) != 0x12) {
                    other = true;
                }
            }
        }
        return count == 1 && other;
    }
    return false;
}

static __forceinline u8 GetSlotIndex(const Unk_DllBattle_4CB0_Poke *poke) {
    if (poke != 0) {
        u32 id = poke->m_19;
        u32 side = sub_DllBattle_0007A770(id);
        if (side >= 4) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        s32 index = id - data_DllBattle_000DB25B[side];
        if (index >= 0 && (u32)index < 6) {
            return index;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}

extern "C" s32 sub_DllBattle_00004CB0(Unk_DllBattle_4CB0 *self, s32 *step) {
    switch (*step) {
    case 0:
        {
            bool same = self->m_bd == self->m_bf;
            bool single = IsSingleTarget(self);
            sub_DllBattle_0004175C(self->m_c8, self->m_94, 0, 0, same, single);
            ++*step;
            break;
        }
    case 1:
        {
            if (sub_DllBattle_0007A7D4(self, data_DllBattle_000DB3F8) != 0) {
                sub_DllBattle_00046808(self->m_c8);
                *step = 2;
                return 0;
            }
            if (sub_DllBattle_0007AD6C(self->m_c8) == 0) {
                break;
            }
            s32 item = sub_DllBattle_00046828(self->m_c8);
            u32 pos = sub_DllBattle_000472CC(self->m_c8);
            if (item != 0 && pos != 6) {
                s32 item_in_2 = item;
                s32 extra = sub_DllBattle_00046DE0(self->m_c8);
                u8 pos_in = pos;
                *self->m_10 = ((((u8) GetSlotIndex(self->m_b8->Get(pos_in))) << 4) & 0x70) | ((2 | (item_in_2 << 7)) & ~0x70) | ((u8)extra << 23);
                sub_DllBattle_00047D08(self->m_c8);
                s32 item_in = item_in_2;
                if (sub_DllBattle_000003C0(data_DllBattle_001092B0.m_5c, item_in, 16) == 4) {
                    self->m_9f |= 4;
                }
                u8 index = self->m_bd;
                Unk_DllBattle_4CB0 * self_in = self;
                if (self_in->m_94 == 0 && self_in->m_90 == self_in->m_0->m_815 && sub_DllBattle_000D17D0(self_in->m_0, self_in->m_90, item_in_2) != 0) {
                    self_in->m_7c[index].m_item = item_in_2;
                    self_in->m_7c[index].m_2 = 0;
                }
                self->m_1ec.Set(data_DllBattle_000DB3C0);
            } else {
                self->m_1ec.Set(data_DllBattle_000DB3B0);
            }
            break;
        }
    case 2:
        if (sub_DllBattle_0007AD6C(self->m_c8) != 0) {
            self->m_1ec.Set(data_DllBattle_000DB3C8);
        }
        break;
    }
    return 0;
}
