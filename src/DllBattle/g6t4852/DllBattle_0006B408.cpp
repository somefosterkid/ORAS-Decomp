//@flags: fpreg
//! DllBattle:0x0006B408 sub_DllBattle_0006B408
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Unk_DllBattle_g6t4852.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" void sub_DllBattle_0006B408(Unk_BattleActCtx *ctx, Unk_DllBattle_Out_0006B408 *out) {
    s32 teq;
    s32 alive;
    u32 j;
    u8 i;
    out->m_0 = 0U;
    out->m_1 = 0;
    out->m_2 = 1;
    i = 0;
    out->m_3 = 0;
    for (;;) {
        Unk_BattleActOwner *owner = ctx->m_00;
        if (owner->m_1c[i].m_b != 0xFF) {
            Unk_BattleActSlot *slot = &owner->m_1c[i];  // needed for the match
            if (slot != 0) {
                j = 0;
                for (; j < (u32) slot->m_9; j = (u32) (u8) (j + 1)) {
                    BtlPartyList_Party *party = slot->m_4;
                    if ((u32) party->m_count > j) {
                        Unk_DllBattle_PokeParam *poke = party->m_member[j];
                        if (poke != 0) {
                            if (sub_DllBattle_0007A934(poke, 0xD) == 0) {
                                alive = 1;
                            } else {
                                alive = 0;
                            }
                            if ((teq = (alive) ^ 1, teq != 0)) {
                                out->m_0 = i;
                                Unk_DllBattle_Out_0006B408 *out2 = out;  // needed for the match
                                out2->m_2 = 0;
                                out->m_1 = (s8) j;
                                return;
                            }
                        }
                    }
                }
            }
        }
        i += 1;
        if ((u32) i >= 4U) {
            return;
        }
    }
}
