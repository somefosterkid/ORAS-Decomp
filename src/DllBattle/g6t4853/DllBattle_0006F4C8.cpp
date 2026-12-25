//! DllBattle:0x0006F4C8 sub_DllBattle_0006F4C8
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0006F4C8.h"

extern "C" void sub_DllBattle_0006F4C8(BtlPokeSet *set, Unk_DllBattle_PokeParam *poke) {
    s32 temp_r1;
    s32 temp_r3_2;
    s32 var_r3;
    u32 var_r1;
    u32 var_r2;
    var_r2 = 0;
    for (; (u32) set->m_count > var_r2; var_r2++) {
        if (set->m_poke[var_r2] == poke) {
            if ((u32) set->m_count > (u32) (var_r2 + 1)) {
                temp_r1 = set->m_count - var_r2;
                var_r3 = 0;
                if ((s32) (temp_r1 - 1) > 0) {
                    var_r1 = 1 & ~(temp_r1 - 2);
                    if (var_r1 == 1) {
                        var_r3 = 1;
                        set->m_poke[var_r2] = set->m_poke[var_r2 + 1];
                    }
                    if ((u32) ((set->m_count - var_r2) - 1) > var_r1) {
                        do {
                            s32 temp_ip = var_r2 + var_r3;
                            temp_r3_2 = var_r3 + 1;
                            var_r1 += 2;
                            s32 temp_r4 = var_r2 + temp_r3_2;
                            var_r3 = temp_r3_2 + 1;
                            set->m_poke[temp_ip] = set->m_poke[temp_ip + 1];
                            set->m_poke[temp_r4] = set->m_poke[temp_r4 + 1];
                        } while ((u32) ((set->m_count - var_r2) - 1) > var_r1);
                    }
                }
            }
            BtlPokeSet *s = set;
            s->m_count--;
            s->m_cursor--;
            return;
        }
    }
}
