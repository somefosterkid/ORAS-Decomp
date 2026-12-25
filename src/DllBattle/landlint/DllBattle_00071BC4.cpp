//! DllBattle:0x00071BC4 sub_DllBattle_00071BC4
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_00071C90.h"

static __forceinline void Call1(u8 a0, u8 a1) { sub_DllBattle_0007180C(a0, a1); }
extern "C" void sub_DllBattle_00071BC4(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u8 value, u8 value2, BtlPokeSet *set) {
    BtlServerFlow *flow2 = flow;  // needed for the match
    u8 value3 = value2;
    u32 i;
    s8 result;
    Unk_DllBattle_PokeParam *member;
    sub_DllBattle_000718D0();
    i = 0;
    sub_DllBattle_0007180C(5U, set->m_count);
    for (;;) {
        if ((u32) set->m_count > i) {
            member = set->m_poke[i];
            if (member == 0) {
                break;
            }
            Call1((u8) (i + 6), member->m_19);
            i += 1;
        } else {
            break;
        }
    }
    sub_DllBattle_0007180C(3U, poke->m_19);
    sub_DllBattle_0007180C(0x12U, value);
    sub_DllBattle_0007180C(0x18U, value3);
    sub_DllBattle_0007126C(0x21, 1);
    sub_DllBattle_000716F0(flow2, 0x56);
    result = sub_DllBattle_00071668(0x21);
    sub_DllBattle_000715CC();
    sub_DllBattle_00071C90(flow2, poke, value3, result);
}
