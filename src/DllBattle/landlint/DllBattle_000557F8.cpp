//! DllBattle:0x000557F8 sub_DllBattle_000557F8
#include "types.h"
#include "DllBattle/Unk_DllBattle_MoveTable.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00001710.h"
#include "proto/sub_DllBattle_0005BB9C.h"
static __forceinline Unk_DllBattle_MovePos &Pos(s32 a, s32 b) {
    return data_DllBattle_00000000[a][b];
}
static __inline Unk_DllBattle_MoveEntry *SlotPtr(Unk_DllBattle_MoveUser *arg0, u8 idx) {
    if (idx == 0xA) {
        return &data_DllBattle_000DA124;
    }
    return &Pos(arg0->m_d6, arg0->m_d7).m_8[idx];
}
static __forceinline u8 PosFlag(s32 a, s32 b) {
    return data_DllBattle_00000000[a][b].m_0;
}
extern "C" void sub_DllBattle_000557F8(Unk_DllBattle_MoveUser *arg0) {
    u8 var_r4 = 8;

    switch (arg0->m_d8) {
    case 0:
        var_r4 = PosFlag(arg0->m_d6, arg0->m_d7);
        break;
    case 1:
        var_r4 = 0;
        break;
    case 3:
        var_r4 = 1;
        break;
    case 4:
        var_r4 = 2;
        break;
    case 6:
        var_r4 = 3;
        break;
    case 7:
        var_r4 = 7;
        break;
    case 8:
        var_r4 = 5;
        break;
    case 9:
        var_r4 = 4;
        break;
    case 10:
        var_r4 = 6;
        break;
    default:
        break;
    }
    if (SlotPtr(arg0, var_r4)->m_0 == 0) {
        var_r4 = PosFlag(arg0->m_d6, arg0->m_d7);
    }
    sub_DllBattle_00001708(arg0->m_f0, var_r4);
    sub_DllBattle_00001710(arg0->m_f0);
    sub_DllBattle_0005BB9C(1);
    Unk_DllBattle_MoveEntry *var_r0_2 = SlotPtr(arg0, var_r4);
    sub_DllBattle_000584D4(arg0->m_e4, var_r0_2->m_4);
}
