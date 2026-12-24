#ifndef DLLFIELD_UNK_DLLFIELD_000CAE70_H
#define DLLFIELD_UNK_DLLFIELD_000CAE70_H
#include "types.h"
// Names and field meanings are unknown: only the offsets are the game's.
struct Unk_DllField_000CAE70_State {
    u8 unk_0[4];
};
struct Unk_DllField_000CAE70_Mover {
    u8 unk_0[0xe0];
    Unk_DllField_000CAE70_State m_e0;
};
struct Unk_DllField_000CAE70_Flags {
    u8 unk_0[0x11];
    u8 m_11;
};
struct Unk_DllField_000CAE70 {
    u8 unk_0[0x48];
    Unk_DllField_000CAE70_Mover *m_48;
    u8 unk_4c[0x30];
    void *m_7c;
    u8 unk_80[0x1d];
    u8 m_9d;
    u8 unk_9e[2];
    s32 m_a0;
    u8 unk_a4[0xc];
    u32 m_b0;
    u32 m_b4;
    u32 m_b8;
    u8 unk_bc[0x10];
    u8 m_cc;
    u8 unk_cd[0x33];
    Unk_DllField_000CAE70_Flags *m_100;
};
#endif
