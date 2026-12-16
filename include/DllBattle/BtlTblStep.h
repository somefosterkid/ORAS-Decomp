#pragma once
#include "types.h"

struct Unk_DllBattle_TblCtl;
struct Unk_DllBattle_TblCtlVt {
    void *m_00[8];
    void *(*m_20)(Unk_DllBattle_TblCtl *, u8);
    void *m_24[4];
    s32 (*m_34)(Unk_DllBattle_TblCtl *);
};
struct Unk_DllBattle_TblCtl {
    const Unk_DllBattle_TblCtlVt *m_vt;
};
struct Unk_DllBattle_TblRow {
    u8 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};
struct Unk_DllBattle_TblStep {
    u8 m_00[4];
    u8 m_04[8];
    u32 m_0c;
    u8 m_10[0x10];
    Unk_DllBattle_TblCtl *m_20;
    u8 m_24[0xB2];
    u8 m_d6;
    u8 m_d7;
    u8 m_d8[0xC];
    u32 m_e4;
    u32 m_e8;
    u32 m_ec;
};

struct Unk_DllBattle_ItemRow {
    u8 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
};
template <int N, int PAD>
struct Unk_DllBattle_ItemBlock {
    u8 m_00;
    u8 m_ids[7];
    Unk_DllBattle_ItemRow m_08[N];
    u8 m_pad[PAD];
};
