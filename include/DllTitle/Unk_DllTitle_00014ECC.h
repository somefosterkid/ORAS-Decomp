#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_00014ECC_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_00014ECC_H
#include "types.h"
struct Unk_DllTitle_00014ECC_Entry {
    u8 unk_0[0x10];
    u8 m_10;
    u8 unk_11[3];
};
struct Unk_DllTitle_00014ECC_Queue {
    u8 unk_0[8];
    Unk_DllTitle_00014ECC_Entry m_8[4];
    u32 m_58;
    u32 m_5c;
    u32 Count() const { return m_58 - m_5c; }
    const Unk_DllTitle_00014ECC_Entry &At(u32 i) const { return m_8[(m_5c + i) & 3]; }
};
struct Unk_DllTitle_00014ECC_Rec {
    u8 unk_0[8];
    s32 m_8;
    u8 unk_C[0x1c];
};
struct Unk_DllTitle_00014ECC {
    u8 unk_0[0x1c];
    u32 m_1c;
    u8 unk_20[0x10];
    u64 m_30[2][16];
    u8 unk_130[0x18];
    u64 m_148;
    u8 unk_150[8];
    Unk_DllTitle_00014ECC_Queue m_158;
    u8 unk_1B8[0x15c];
    Unk_DllTitle_00014ECC_Rec m_314[8];
    u8 unk_454[0x20];
    s32 m_474[2];
    u8 unk_47C[8];
    s32 m_484[2];
};
#endif
