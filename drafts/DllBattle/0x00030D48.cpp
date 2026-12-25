//@flags: fpreg
//! DllBattle:0x00030D48 sub_DllBattle_00030D48
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A0.h"
#include "DllBattle/Unk_DllBattle_00030D48.h"

extern "C" const Unk_DllBattle_00030D48_Entry data_DllBattle_000DBEA8[];
extern "C" Unk_DllBattle_00030D48_Globals data_DllBattle_001092B0;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" u32 sub_DllBattle_0007969C(void *a, Unk_DllBattle_00030D48_Party *party, u8 id);
extern "C" u32 sub_DllBattle_00078024(void *a, Unk_DllBattle_00030D48_Party *party, Unk_main_vtable_005DF560 *poke, u32 move);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00076BF0(Unk_DllBattle_00030D48_Party *party, u32 pos);
extern "C" void sub_DllBattle_0006F3F4(Unk_DllBattle_00030D48_List *list, Unk_main_vtable_005DF560 *poke);
extern "C" u32 sub_DllBattle_0007A934(void *poke, s32 kind);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_000624E0(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_DllBattle_00030D48_Ctx *ctx, u32 pos, u32 index);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00062408(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_DllBattle_00030D48_Ctx *ctx, Unk_main_vtable_005DF560 *target, Unk_main_vtable_005DF560 *poke, const Unk_DllBattle_00030D48_Action *action);

static __forceinline u32 AdjustPos(Unk_DllBattle_00030D48_Ctx *ctx, Unk_main_vtable_005DF560 *poke, const Unk_DllBattle_00030D48_Action *action, u32 own, u32 pos) {
    if (action->m_0 == 0xAE) {
        if (action->m_8 == 0) {
            if (own == pos || pos == 0xA) {
                return sub_DllBattle_00078024(ctx->m_4, ctx->m_8, poke, 0xAE);
            }
        } else if (action->m_8 == 7) {
            if (own != pos) {
                return own;
            }
        }
    }
    return pos;
}

static __forceinline Unk_main_vtable_005DF560 *GetAt(Unk_DllBattle_00030D48_Ctx *ctx, u32 pos) {
    return sub_DllBattle_00076BF0(ctx->m_8, pos);
}

static __forceinline Unk_main_vtable_005DF560 *GetMember(Unk_DllBattle_00030D48_Party *party, u32 i) {
    if (i >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (party->m_84[i] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return party->m_84[i];
}

static __forceinline u8 SidePos(u32 own, u8 i) {
    if (!((own & 1))) {
        return i * 2;
    } else {
        return i * 2 + 1;
    }
}

extern "C" u8 sub_DllBattle_00030D48(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_DllBattle_00030D48_Ctx *ctx, Unk_main_vtable_005DF560 *poke, u32 pos, const Unk_DllBattle_00030D48_Action *action, u32 member, Unk_DllBattle_00030D48_List *list) {
    u32 own = sub_DllBattle_0007969C(ctx->m_4, ctx->m_8, poke->m_19);
    if (own >= 6) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    const Unk_DllBattle_00030D48_Entry *entry = &data_DllBattle_000DBEA8[own];
    pos = AdjustPos(ctx, poke, action, own, pos);
    Unk_main_vtable_005DF560 *target = 0;
    switch (action->m_8) {
    case 0:
    case 3:
        u32 pos_in = pos;
        target = GetAt(ctx, pos_in);
        break;
    case 9:
        target = GetAt(ctx, entry->m_4[sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, entry->m_0)]);
        break;
    case 5:
        {
            for (u32 i = 0; i < entry->m_0; i++) {
                sub_DllBattle_0006F3F4(list, GetAt(ctx, entry->m_4[i]));
            }
            return entry->m_0;
        }
    case 4:
        {
            u32 count = 0;
            for (u32 i = 0; i < entry->m_0; i++) {
                sub_DllBattle_0006F3F4(list, GetAt(ctx, entry->m_4[i]));
                count++;
            }
            for (u32 j = 0; j < entry->m_2; j++) {
                u32 other = entry->m_9[j];
                if (other != own) {
                    sub_DllBattle_0006F3F4(list, GetAt(ctx, other));
                    count++;
                }
            }
            return count;
        }
    case 8:
        {
            sub_DllBattle_0006F3F4(list, poke);
            for (u32 i = 0; i < 3; i++) {
                u32 other = SidePos(own, i);
                if (other != own) {
                    sub_DllBattle_0006F3F4(list, GetAt(ctx, other));
                }
            }
            sub_DllBattle_0006F3F4(list, sub_DllBattle_000624E0(self, ctx, own, 0));
            sub_DllBattle_0006F3F4(list, sub_DllBattle_000624E0(self, ctx, own, 1));
            sub_DllBattle_0006F3F4(list, sub_DllBattle_000624E0(self, ctx, own, 2));
            return 6;
        }
    case 7:
        if (member == 0x1F) {
            sub_DllBattle_0006F3F4(list, poke);
        } else {
            sub_DllBattle_0006F3F4(list, GetMember(ctx->m_8, member));
        }
        return 1;
    case 1:
        {
            Unk_main_vtable_005DF560 *found = GetAt(ctx, pos);
            if (found == 0 || !sub_DllBattle_0007A934(found, 0xD)) {
                found = poke;
            }
            sub_DllBattle_0006F3F4(list, found);
            return 1;
        }
    case 2:
        sub_DllBattle_0006F3F4(list, GetAt(ctx, pos));
        return 1;
    case 6:
        {
            sub_DllBattle_0006F3F4(list, poke);
            for (u32 i = 0; i < 3; i++) {
                sub_DllBattle_0006F3F4(list, GetAt(ctx, SidePos(own, i)));
            }
            return 3;
        }
    case 13:
        if (member != 0x1F) {
            target = GetMember(ctx->m_8, member);
        }
        break;
    case 10:
    case 11:
    case 12:
        break;
    }
    if (target != 0) {
        sub_DllBattle_0006F3F4(list, sub_DllBattle_00062408(self, ctx, target, poke, action));
        return 1;
    }
    return 0;
}
