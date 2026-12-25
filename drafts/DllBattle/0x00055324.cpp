//! DllBattle:0x00055324 sub_DllBattle_00055324
#include "types.h"
#include "DllBattle/Unk_DllBattle_Panel55324.h"

extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" s32 sub_DllBattle_00001710(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_0005BB9C(s32 a0);
extern "C" void sub_DllBattle_000584D4(void *a0, u32 a1);
extern Unk_DllBattle_Row55324 data_DllBattle_00002320[][15];
extern Unk_DllBattle_Entry55324 data_DllBattle_000DA2D0;

static __forceinline Unk_DllBattle_Row55324 &GetRow(Unk_DllBattle_Panel55324 *const &p)
{
    return data_DllBattle_00002320[p->m_d6][p->m_d7];
}

static __forceinline Unk_DllBattle_Entry55324 &GetEntry(Unk_DllBattle_Panel55324 *p, u32 i)
{
    return (i == 0xc) ? data_DllBattle_000DA2D0 : GetRow(p).m_8[i];
}

extern "C" void sub_DllBattle_00055324(Unk_DllBattle_Panel55324 *p)
{
    u8 index = 0xa;
    switch (p->m_d8) {
    case 0:
        index = GetRow(p).m_0;
        break;
    case 1:
        index = 0;
        break;
    case 2:
        index = 1;
        break;
    case 3:
        index = 2;
        break;
    case 4:
        index = 3;
        break;
    case 5:
        index = 4;
        break;
    case 6:
        index = 5;
        break;
    case 7:
        index = 9;
        break;
    case 8:
        index = 7;
        break;
    case 9:
        index = 6;
        break;
    case 10:
        index = 8;
        break;
    }
    if (GetEntry(p, index).m_0 == 0) {
        index = GetRow(p).m_0;
    }
    sub_DllBattle_00001708(p->m_f0, index);
    sub_DllBattle_00001710(p->m_f0);
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_000584D4(p->m_e4, GetEntry(p, index).m_4);
}
