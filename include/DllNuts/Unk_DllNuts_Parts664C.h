#ifndef DLLNUTS_UNK_DLLNUTS_PARTS664C_H
#define DLLNUTS_UNK_DLLNUTS_PARTS664C_H
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
#include "DllNuts/NutsText.h"
// Names are guesses: only the offsets are the game's.
struct Unk_DllNuts_Info {
    u8 unk_00[0x4C];
    s32 *m_4c;
};
struct Unk_DllNuts_Part6C : public Unk_DllNuts_Part {
    NutsText m_04;                // +0x04
    u8 unk_10[4];
    Unk_DllNuts_Info *m_14;       // +0x14
};
struct Unk_DllNuts_Part88 : public Unk_DllNuts_Part {
    u8 unk_04[8];
    Unk_DllNuts_Info *m_0c;       // +0x0C
    s32 m_10;                     // +0x10
    u8 unk_14[0x1E];
    u8 m_32;                      // +0x32
    u8 unk_33[7];
    u8 m_3a;                      // +0x3A
};
struct Unk_DllNuts_Part8C : public Unk_DllNuts_Part {
    NutsText m_04;                // +0x04
    u32 m_10;                     // +0x10
    u8 unk_14[0xC];
    u32 m_20;                     // +0x20
};
struct Unk_DllNuts_Host {
    u8 unk_00[8];
    u8 m_08[4];                   // +0x08
};
// one row of the table at 0xD594
struct Unk_DllNuts_Row {
    u8 unk_00[0x40];
    s32 m_40[7][26];              // +0x40
};
struct Unk_DllNuts_Pair {
    u32 m_0;
    u32 m_4;
};
#endif
