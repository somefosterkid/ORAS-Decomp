//! DllBattle:0x000557F8 sub_DllBattle_000557F8
#include "types.h"
#include "DllBattle/Unk_DllBattle_MoveTable.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00001710.h"
#include "proto/sub_DllBattle_0005BB9C.h"
static __forceinline Unk_DllBattle_MovePos &Pos(s32 a, s32 b) {
    return data_DllBattle_00000000[a][b];
}
static __inline Unk_DllBattle_MoveEntry *SlotPtr(Unk_DllBattle_MoveUser *moveUser, u8 idx) {
    if (idx == 0xA) {
        return &data_DllBattle_000DA124;
    }
    return &Pos(moveUser->m_d6, moveUser->m_d7).m_8[idx];
}
static __forceinline u8 PosFlag(s32 a, s32 b) {
    return data_DllBattle_00000000[a][b].m_0;
}
extern "C" void sub_DllBattle_000557F8(Unk_DllBattle_MoveUser *moveUser) {
    u8 idx2 = 8;

    switch (moveUser->m_d8) {
    case 0:
        idx2 = PosFlag(moveUser->m_d6, moveUser->m_d7);
        break;
    case 1:
        idx2 = 0;
        break;
    case 3:
        idx2 = 1;
        break;
    case 4:
        idx2 = 2;
        break;
    case 6:
        idx2 = 3;
        break;
    case 7:
        idx2 = 7;
        break;
    case 8:
        idx2 = 5;
        break;
    case 9:
        idx2 = 4;
        break;
    case 10:
        idx2 = 6;
        break;
    default:
        break;
    }
    if (SlotPtr(moveUser, idx2)->m_0 == 0) {
        idx2 = PosFlag(moveUser->m_d6, moveUser->m_d7);
    }
    sub_DllBattle_00001708(moveUser->m_f0, idx2);
    sub_DllBattle_00001710(moveUser->m_f0);
    sub_DllBattle_0005BB9C(1);
    Unk_DllBattle_MoveEntry *moveEntry = SlotPtr(moveUser, idx2);
    sub_DllBattle_000584D4(moveUser->m_e4, moveEntry->m_4);
}
