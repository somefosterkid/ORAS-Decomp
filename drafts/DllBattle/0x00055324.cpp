//! DllBattle:0x00055324 sub_DllBattle_00055324
#include "types.h"
#include "DllBattle/Unk_DllBattle_Panel55324.h"

extern Unk_DllBattle_Row55324 data_DllBattle_00002320[][15];
extern Unk_DllBattle_Entry55324 data_DllBattle_000DA2D0;

extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" s32 sub_DllBattle_00001710(Unk_Tiny65_E *a0);
extern "C" void sub_DllBattle_0005BB9C(u32 a0);
extern "C" void sub_DllBattle_000584D4(void *p, u32 v);

static __forceinline Unk_DllBattle_Row55324 &Pos(s32 a, s32 b) {
    return data_DllBattle_00002320[a][b];
}

static __forceinline u8 PosFlag(s32 b, s32 a) {
    return Pos(a, b).m_0;
}

static __forceinline Unk_DllBattle_Entry55324 *SlotPtr(Unk_DllBattle_Panel55324 *moveUser, u8 idx) {
    if (idx == 0xC) {
        return &data_DllBattle_000DA2D0;
    }
    Unk_DllBattle_Row55324 &row = Pos(moveUser->m_d6, moveUser->m_d7);
    return &row.m_8[idx];
}

extern "C" void sub_DllBattle_00055324(Unk_DllBattle_Panel55324 *moveUser) {
    u8 idx2 = 0xA;

    switch (moveUser->m_d8) {
    case 0:
        idx2 = PosFlag(moveUser->m_d7, moveUser->m_d6);
        break;
    case 1:
        idx2 = 0;
        break;
    case 2:
        idx2 = 1;
        break;
    case 3:
        idx2 = 2;
        break;
    case 4:
        idx2 = 3;
        break;
    case 5:
        idx2 = 4;
        break;
    case 6:
        idx2 = 5;
        break;
    case 7:
        idx2 = 9;
        break;
    case 8:
        idx2 = 7;
        break;
    case 9:
        idx2 = 6;
        break;
    case 10:
        idx2 = 8;
        break;
    default:
        break;
    }
    if (SlotPtr(moveUser, idx2)->m_0 == 0) {
        idx2 = PosFlag(moveUser->m_d7, moveUser->m_d6);
    }
    sub_DllBattle_00001708(moveUser->m_f0, idx2);
    sub_DllBattle_00001710(moveUser->m_f0);
    sub_DllBattle_0005BB9C(1);
    Unk_DllBattle_Entry55324 *moveEntry = SlotPtr(moveUser, idx2);
    sub_DllBattle_000584D4(moveUser->m_e4, moveEntry->m_4);
}
