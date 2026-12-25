//! DllBattle:0x0006F4C8 sub_DllBattle_0006F4C8
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0006F4C8.h"

extern "C" void sub_DllBattle_0006F4C8(BtlPokeSet *set, Unk_DllBattle_PokeParam *poke) {
    s32 value;
    s32 value2;
    s32 value3;
    u32 value4;
    u32 index;
    index = 0;
    for (; (u32) set->m_count > index; index++) {
        if (set->m_poke[index] == poke) {
            if ((u32) set->m_count > (u32) (index + 1)) {
                value = set->m_count - index;
                value3 = 0;
                if ((s32) (value - 1) > 0) {
                    value4 = 1 & ~(value - 2);
                    if (value4 == 1) {
                        value3 = 1;
                        set->m_poke[index] = set->m_poke[index + 1];
                    }
                    if ((u32) ((set->m_count - index) - 1) > value4) {
                        do {
                            s32 index2 = index + value3;
                            value2 = value3 + 1;
                            value4 += 2;
                            s32 index3 = index + value2;
                            value3 = value2 + 1;
                            set->m_poke[index2] = set->m_poke[index2 + 1];
                            set->m_poke[index3] = set->m_poke[index3 + 1];
                        } while ((u32) ((set->m_count - index) - 1) > value4);
                    }
                }
            }
            BtlPokeSet *s = set;  // needed for the match
            s->m_count--;
            s->m_cursor--;
            return;
        }
    }
}
