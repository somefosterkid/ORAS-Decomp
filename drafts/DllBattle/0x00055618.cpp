//@flags: fpreg
//! DllBattle:0x00055618 sub_DllBattle_00055618
// fuzzy twin of DllBattle:0x00055F54 sub_DllBattle_00055F54 (tools/g6/fuzzytwin.py, similarity 0.803)
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
#include "gdata/DllBattle.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_Seq54394.h"
extern s32 data_DllBattle_000DA1F4[];
extern Unk_DllBattle_Team55618 data_DllBattle_00002320[][15];
extern Unk_DllBattle_Ent55F54 data_DllBattle_000DA2D0;
extern "C" s32 sub_DllBattle_00001600(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016D8(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_00001720(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

//! DllBattle:0x00055618 sub_DllBattle_00055618
extern "C" void sub_DllBattle_00055618(Unk_DllBattle_Seq54394 *p)
{
    Unk_DllBattle_Seq54394* p_c60;
    Unk_DllBattle_Seq54394 * p_l = p;
    u32 i = 0;
    p_c60 = p_l;
    do {
        Unk_DllBattle_Seq54394 *tmp = p_c60;
        Unk_DllBattle_Team55618 *team = &data_DllBattle_00002320[tmp->m_d6][tmp->m_d7];
        u8 k = i ;
        u32 slot = team->m_01[k];
        Unk_DllBattle_Ent55F54 *e;
        u8 a_72 = slot;
        e = (slot == 12) ? &data_DllBattle_000DA2D0 : &team->m_08[a_72];
        {
            s32 a1 = p_c60->m_0c;
            sub_DllBattle_00001720(p_c60->m_ec, a1, a_72, p_c60->m_e4, data_DllBattle_000DA1F4[i], e->m_08, e->m_0c, e->m_10, 0x5f, 0x5f, 0);
        }
        if (e->m_00 != 0) {
            if (p_c60->m_20 == 0 || p_c60->m_20->Query() == 0) {
                {
                    sub_DllBattle_000016D8((*((s32 *) (&p_c60->m_ec))), slot, e->m_14);
                }
            }
        } else {
            s32 kept = 1;
            sub_DllBattle_00001600(p_c60->m_ec, slot, kept);
        }
        i++;
    } while (i < 7);
}