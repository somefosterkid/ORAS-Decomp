//! DllBattle:0x00055F54 sub_DllBattle_00055F54
#include "types.h"
#include "DllBattle/Unk_DllBattle_Seq54394.h"
extern "C" s32 sub_DllBattle_00001600(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000016D8(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_00001720(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern Unk_DllBattle_Team55F54 data_DllBattle_00006268[];
extern s32 data_DllBattle_000DA328[];
extern Unk_DllBattle_Ent55F54 data_DllBattle_000DA404;

extern "C" void sub_DllBattle_00055F54(Unk_DllBattle_Seq54394 *p)
{
    u32 i = 0;
    do {
        u32 k = i & 0xff;
        Unk_DllBattle_Seq54394 *tmp = p;
        Unk_DllBattle_Team55F54 *team = &data_DllBattle_00006268[tmp->m_d7];
        u32 slot = team->m_01[k];
        Unk_DllBattle_Ent55F54 *e;
        if (slot == 10) {
            e = &data_DllBattle_000DA404;
        } else {
            e = &team->m_08[slot];
        }
        s32 a1 = p->m_0c;
        sub_DllBattle_00001720(p->m_ec, a1, slot, p->m_e4, data_DllBattle_000DA328[i], e->m_08, e->m_0c, e->m_10, 0x41, 0x41, 0);
        if (e->m_00 != 0) {
            if (p->m_20 == 0 || p->m_20->Query() == 0) {
                sub_DllBattle_000016D8(p->m_ec, slot, e->m_14);
            }
        } else {
            sub_DllBattle_00001600(p->m_ec, slot, 1);
        }
        i++;
    } while (i < 7);
}
