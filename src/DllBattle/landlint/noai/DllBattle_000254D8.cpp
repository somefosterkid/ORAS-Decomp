//@flags: noai
//! DllBattle:0x000254D8 sub_DllBattle_000254D8
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/Unk_DllBattle_Act254D8.h"

#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlDamageApply.h"
#include "BattleTeamLink.h"
#include "proto/sub_DllBattle_000715CC.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_0006D63C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_0006D528.h"
#include "DllBattle/sub_DllBattle_0006D6F0.h"
#include "DllBattle/sub_DllBattle_00071934.h"
extern "C" const u8 data_DllBattle_000DB270[];

static __forceinline Unk_DllBattle_PokeParam *GetSlot(Unk_BattleActMonTable *table, u32 index)
{
    if (index >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[index] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[index];
}

static __forceinline void Send4(void *buf, u32 cmd, u8 pos, const u16 &value)
{
    sub_DllBattle_00071F78(buf, cmd, pos, value);
}

static __forceinline void SetWords(const u32 &pos, u32 first, u32 second)
{
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, pos);
    sub_DllBattle_0007180C(0xF, first);
    sub_DllBattle_0007180C(0x10, second);
}

extern "C" bool sub_DllBattle_000254D8(Unk_BattleActCtx *flow, Unk_DllBattle_Act254D8 *act)
{
    Unk_DllBattle_PokeParam *mon = GetSlot(flow->m_08, act->m_06);
    u32 held = (u8)sub_DllBattle_0007A934(mon, 0x10);
    u32 held_in = held;  // needed for the match
    if (f_DllBattle_00076270(held_in, data_DllBattle_000DB270, 2)) {
        return false;
    }
    Unk_DllBattle_PokeParam * mon_in = mon;  // needed for the match
    if (!sub_DllBattle_0007A934(mon_in, 0xD)) {
        return false;
    }
    if (act->m_07 == 0 && act->m_04 == held) {
        return false;
    }
    if (act->m_show) {
        sub_DllBattle_00071F78(flow->m_0C, 0x66, act->m_pos);
    }
    Send4(flow->m_0C, 0x53, act->m_06, act->m_04);
    sub_DllBattle_00071934(flow, &act->m_0C);
    Unk_DllBattle_Bits_00070FD0 *bits = &flow->m_437C;
    {  // needed for the match
        u32 saved = sub_DllBattle_00070FD0(bits);
        SetWords(act->m_06, held, act->m_04);
        sub_DllBattle_000716F0(flow, 0x93);
        sub_DllBattle_000715CC();
        bits->m_raw = saved;
    }
    sub_DllBattle_0006D6F0(mon);
    Unk_DllBattle_Bits_00070FD0 * bits_in = bits;  // needed for the match
    { u16 *ptr = &act->m_04; mon->m_14e = (u8)(*ptr);  // needed for the match
    Send4(flow->m_0C, 0x20, act->m_06, act->m_04);
    sub_DllBattle_0006D63C(mon);
    sub_DllBattle_00071F78(flow->m_0C, 0x67, act->m_06);
    if (act->m_04 != held) {
        u32 saved = sub_DllBattle_00070FD0(bits_in);
        u32 pos = act->m_06;
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, pos);
        sub_DllBattle_000716F0(flow, 0x94);
        sub_DllBattle_000715CC();
        bits_in->m_raw = saved;
    } }
    if (act->m_show) {
        sub_DllBattle_00071F78(flow->m_0C, 0x67, act->m_pos);
    }
    sub_DllBattle_0006D528(flow, mon, held, (u8)act->m_04);
    return true;
}
