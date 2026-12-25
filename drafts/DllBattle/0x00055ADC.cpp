//@flags: fpreg
//! DllBattle:0x00055ADC sub_DllBattle_00055ADC
// twin of DllBattle:0x00055618 sub_DllBattle_00055618 (tools/g6/neartwin.py, similarity 0.98)
// fuzzy twin of DllBattle:0x00055F54 sub_DllBattle_00055F54 (tools/g6/fuzzytwin.py, similarity 0.803)
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
#include "gdata/DllBattle.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_Seq54394.h"
extern s32 data_DllBattle_000DA070[];
extern Unk_DllBattle_Team55F54 data_DllBattle_00000000[][15];
extern Unk_DllBattle_Ent55F54 data_DllBattle_000DA124;
extern "C" s32 sub_DllBattle_00001600(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016D8(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_00001720(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

extern "C" void sub_DllBattle_00055ADC(Unk_DllBattle_Seq54394 *p)
{
    Unk_DllBattle_Seq54394 *p_c = p;
    Unk_DllBattle_Seq54394* p_c60;
    Unk_DllBattle_Seq54394 * p_l = p_c;
    u32 i = 0;
    p_c60 = p_l;
    do {
        Unk_DllBattle_Seq54394 *tmp = p_c60;
        {
            {
                u8 *g_d7 = &tmp->m_d7;
                Unk_DllBattle_Team55F54 *team = data_DllBattle_00000000[(*((u8 *) (&tmp->m_d6)))] + (*g_d7);
                u8 k = i ;
                u32 slot = team->m_01[k];
                Unk_DllBattle_Ent55F54 *e;
                u32 a_72 = slot;
                e = (slot == 10) ? &data_DllBattle_000DA124 : &team->m_08[a_72];
                s32 a1 = p_c60->m_0c;
                sub_DllBattle_00001720(p_c60->m_ec, a1, a_72, p_c60->m_e4, data_DllBattle_000DA070[i], e->m_08, e->m_0c, e->m_10, 0x41, 0x41, 0);
                if (e->m_00 != 0) {
                    if (p_c60->m_20 == 0 || p_c60->m_20->Query() == 0) {
                        sub_DllBattle_000016D8(p_c60->m_ec, slot, e->m_14);
                    }
                } else {
                    {
                        s32 *g_ec = &p_c60->m_ec;
                        sub_DllBattle_00001600((*g_ec), slot, 1);
                    }
                }
                i++;
            }
        }
    } while (i < 5);
}