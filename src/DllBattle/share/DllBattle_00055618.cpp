//@flags: fpreg
//! DllBattle:0x00055618 sub_DllBattle_00055618
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/sub_DllBattle_00001600.h"
#include "DllBattle/sub_DllBattle_000016D8.h"
extern Unk_DllBattle_Team55618 data_DllBattle_00002320[][15];
extern s32 data_DllBattle_000DA1F4[];
extern Unk_DllBattle_Ent55F54 data_DllBattle_000DA2D0;

extern "C" void sub_DllBattle_00055618(Unk_DllBattle_Seq54394 *p)
{
    Unk_DllBattle_Seq54394* seq54394;
    Unk_DllBattle_Seq54394 * seq543942 = p;  // needed for the match
    u32 i = 0;
    seq54394 = seq543942;
    do {
        Unk_DllBattle_Seq54394 *tmp = seq54394;  // needed for the match
        Unk_DllBattle_Team55618 *team = &data_DllBattle_00002320[tmp->m_d6][tmp->m_d7];
        u8 k = i ;
        u32 slot = team->m_01[k];
        Unk_DllBattle_Ent55F54 *e;
        u8 index = slot;
        e = (slot == 12) ? &data_DllBattle_000DA2D0 : &team->m_08[index];
        Unk_main_Heap *a1 = seq54394->m_0c_heap;
        sub_DllBattle_00001720(seq54394->m_ec_sheet, a1, index, seq54394->m_e4_ctrl, data_DllBattle_000DA1F4[i], e->m_08, e->m_0c, e->m_10, 0x5f, 0x5f, 0);
        if (e->m_00 != 0) {
            if (seq54394->m_20 == 0 || seq54394->m_20->Query() == 0) {
                sub_DllBattle_000016D8(seq54394->m_ec_sheet, slot, e->m_14);
            }
        } else {
            s32 kept = 1;
            sub_DllBattle_00001600(seq54394->m_ec_sheet, slot, kept);
        }
        i++;
    } while (i < 7);
}
