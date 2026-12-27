//@flags: fpreg
//! DllBattle:0x000205B0 sub_DllBattle_000205B0
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_Flow_000205B0.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_000715CC.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *a0, u8 a1);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c, ...);
extern "C" void sub_DllBattle_0006D748(Unk_DllBattle_Flow_000205B0 *flow, Unk_DllBattle_PokeParam *mon, u32 amount, s32 heal);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000716F0(void *flow, u16 event);

static __forceinline Unk_DllBattle_PokeParam *GetMon(Unk_DllBattle_Flow_000205B0 *flow, u32 slot)
{
    Unk_BattleActMonTable *t = flow->m_8;
    if (slot >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t->m_84[slot] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return t->m_84[slot];
}

static __forceinline void Recover(Unk_DllBattle_Flow_000205B0 *flow, Unk_DllBattle_PokeParam *mon, s32 amount, bool show)
{
                u8 id = mon->m_19;
    if (amount > 0) {
        u16 d = amount;
        mon->m_10 = mon->m_10 + d;
        if (mon->m_10 > mon->m_e) {
            mon->m_10 = mon->m_e;
        }
        sub_DllBattle_00071F78(flow->m_c, 3, id, (u16)amount);
    } else if (amount < 0) {
        sub_DllBattle_0006D748(flow, mon, -amount, 0);
    }
    if (show && sub_DllBattle_00072018(&flow->m_120c, id) != 10) {
        sub_DllBattle_00071F78(flow->m_c, 0x48, id);
    }
}

static inline u32 Part_sub_DllBattle_000205B0(Unk_DllBattle_Flow_000205B0 *flow, const Unk_DllBattle_Args_000205B0 *args, u32 result) {
    Unk_DllBattle_Flow_000205B0 * arg1_0;
    for (u32 i = 0; i < args->m_count; i++) {
        Unk_DllBattle_EntryList10 * h1 = &flow->m_120c;
        if (sub_DllBattle_00072018(h1, args->m_ids[i]) == 10) {
            continue;
        }
        Unk_DllBattle_PokeParam *mon = GetMon(flow, args->m_ids[i]);
        if (sub_DllBattle_0007A934(mon, 0xd) != 0) {
            Recover(flow, mon, args->m_amounts[i], args->m_5 == 0);
            if (args->m_6 == 0 && mon->m_12 != 0) {
                u32 state = sub_DllBattle_00070FD0(&flow->m_437c);
                bool h0 = 156;
                s32 h2 = 0x9c;
                sub_DllBattle_000718D0();
                sub_DllBattle_0007180C(2, mon->m_19);
                u32 state_c = state;
                sub_DllBattle_0007180C(0x2f, h0);
                arg1_0 = flow;
                sub_DllBattle_000716F0(arg1_0, h2);
                sub_DllBattle_000715CC();
                flow->m_437c.m_raw = state_c;
            }
            result = 1;
        }
    }
    return result;
}
extern "C" u32 sub_DllBattle_000205B0(Unk_DllBattle_Flow_000205B0 *flow, const Unk_DllBattle_Args_000205B0 *args)
{
    u32 result = 0;
    Unk_DllBattle_EntryList10 *list = &flow->m_120c;
    return Part_sub_DllBattle_000205B0(flow, args, result);
}
