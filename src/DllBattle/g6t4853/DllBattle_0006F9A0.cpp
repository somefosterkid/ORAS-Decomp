//! DllBattle:0x0006F9A0 sub_DllBattle_0006F9A0
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Unk_DllBattle_HitCheck.h"
#include "DllBattle/Unk_DllBattle_00071000.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00077808.h"
#include "proto/sub_DllBattle_00000440.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "proto/sub_DllBattle_000004A0.h"
#include "Unk_Rec68_DllBattle_0006F9A0.h"

static __forceinline s32 FindSlot(Unk_DllBattle_EventVarStack *s, u16 label) {
    for (u32 i = s->m_top; i < 0x60 && s->m_label[i] != 0; i++) {
        if (s->m_label[i] == label) {
            return i;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return -1;
}

extern "C" void sub_DllBattle_0006F9A0(Unk_DllBattle_00071000 *flow, s16 value, Unk_DllBattle_PokeParam *poke, Unk_Rec68_DllBattle_0006F9A0 *out) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, poke->m_19);
    sub_DllBattle_00071748(0x16, sub_DllBattle_00000440(value));
    sub_DllBattle_0007126C(0x1D, sub_DllBattle_00076DB0(poke));
    sub_DllBattle_0007126C(0x1B, sub_DllBattle_00000838(value));
    sub_DllBattle_0007126C(0x1C, sub_DllBattle_000004A0(value, 0x1B));
    sub_DllBattle_00071748(0x4C, 0);
    if (poke->m_1c[36] & 7) {
        sub_DllBattle_0006B618(0x16, sub_DllBattle_00077808(poke->m_1c[36]));
    }
    sub_DllBattle_000716F0(flow, 0x28);
    Unk_DllBattle_EventVarStack *stack = &data_DllBattle_000073D4;
    s32 slot = FindSlot(stack, 0x16);
    if (slot >= 0) {
        stack->m_type[slot] = 1;
    }
    sub_DllBattle_000716F0(flow, 0x29);
    out->m_0 = value;
    out->m_2 = value;
    out->m_6 = sub_DllBattle_00071668(0x16);
    out->m_4 = (s16) sub_DllBattle_00071668(0x1D);
    out->m_7 = sub_DllBattle_00071668(0x1B);
    out->m_8 = sub_DllBattle_00071668(0x1C);
    out->m_C = 0;
    out->m_10 = 0;
    if (sub_DllBattle_00071668(0x4C) != 0) {
        out->m_6 = 0x12;
    }
    sub_DllBattle_000715CC();
}
