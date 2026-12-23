#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PANEL55324_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PANEL55324_H
#include "types.h"
#include "Unk_Tiny65.h"
struct Unk_DllBattle_Entry55324 {
    u8 m_0;
    u8 pad_1[3];
    u32 m_4;
    u8 pad_8[0x10];
};
struct Unk_DllBattle_Row55324 {
    u8 m_0;
    u8 pad_1[7];
    Unk_DllBattle_Entry55324 m_8[14];
    u8 pad_158[0x10];
};
struct Unk_DllBattle_Panel55324 {
    u8 pad_0[0xd6];
    u8 m_d6;
    u8 m_d7;
    u8 m_d8;
    u8 pad_d9[0xb];
    void *m_e4;
    u8 pad_e8[8];
    Unk_Tiny65_E *m_f0;
};
#endif
