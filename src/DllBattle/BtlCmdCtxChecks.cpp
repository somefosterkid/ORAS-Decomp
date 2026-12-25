// checks on the command context and its work record
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D1150_Types.h"
#include "BattleTeamLink.h"
#include "proto/sub_DllBattle_000D1410.h"
#include "DllBattle/sub_DllBattle_000003C0.h"
#include "DllBattle/sub_DllBattle_00000BA8.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/sub_DllBattle_00001F30.h"
#include "DllBattle/sub_DllBattle_00001F38.h"

//! DllBattle:0x000D1048 sub_DllBattle_000D1048
extern "C" u8 sub_DllBattle_000D1048(Unk_DllBattle_000D1150_Ctx *arg0) {
    u8 var_r0;

    var_r0 = arg0->m_10->m_49;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

//! DllBattle:0x000D1410 sub_DllBattle_000D1410
extern "C" u8 sub_DllBattle_000D1410(Unk_DllBattle_000D1150_Ctx *arg0, u32 arg1) {
    if (arg1 >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return arg0->m_7EC[arg1];
}

//! DllBattle:0x000D1484 sub_DllBattle_000D1484
extern "C" u8 sub_DllBattle_000D1484(Unk_DllBattle_000D1150_Ctx *arg0) {
    u8 var_r0;

    var_r0 = arg0->m_10->m_4B;
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}

//! DllBattle:0x000D17D0 sub_DllBattle_000D17D0
static __forceinline s32 Check(Unk_DllBattle_ItemTable *t, s32 item) { return sub_DllBattle_000003C0(t, item, 0x12); }
extern "C" s32 sub_DllBattle_000D17D0(Unk_DllBattle_000D1150_Ctx *arg0, s32 arg1, u16 arg2) {
    if ((arg0->m_10->m_4B != 1) && (arg0->m_815 == arg1) && (Check(data_DllBattle_001092B0.m_items, arg2) != 1)) {
        sub_DllBattle_00000BA8(arg0->m_10->m_80, arg2, 1, arg0->m_0);
        return 1;
    }
    return 0;
}

//! DllBattle:0x000D1E9C sub_DllBattle_000D1E9C
extern "C" s32 sub_DllBattle_000D1E9C(Unk_DllBattle_000D1150_Ctx *arg0, Unk_DllBattle_000D1150_Poke *arg1) {
    Unk_DllBattle_000D1150_Work *p = arg0->m_10;
    u32 flags = p->m_A8;
    if (!(flags & 0x80000) && p->m_B0 == 0 && p->m_1 == 0) {
        switch (p->m_0) {
        case 2:
            break;
        case 3:
            if (flags & 0x400) { return 1; }
            return 0;
        default:
            if (sub_DllBattle_0007A770(arg1->m_19) != 0) {
                break;
            }
            if (arg0->m_10->m_8D == 0 || sub_DllBattle_00001F30(arg0->m_886) != 0) {
                return 1;
            }
            return sub_DllBattle_00001F38(&arg0->m_10->m_8E, arg1->m_C, arg1->m_12) ^ 1;
        }
    }
    return 0;
}
