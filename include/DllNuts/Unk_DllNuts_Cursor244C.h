#ifndef DLLNUTS_UNK_DLLNUTS_CURSOR244C_H
#define DLLNUTS_UNK_DLLNUTS_CURSOR244C_H
#include "types.h"
#include "Vec3.h"

// Names are guesses: only the offsets are the game's.
struct Unk_DllNuts_Src244C {
    u8 unk_0[0x10];
    void *m_10;
};

struct Unk_DllNuts_Slot244C {
    u8 unk_0[0x10];
    Vec3 m_pos;
    u8 unk_1c[0x8];
};

struct Unk_DllNuts_Anim244C {
    u8 unk_0[0xc];
    u8 m_C;
    u8 m_D;
    u8 unk_e[0x2];
};

struct Unk_DllNuts_Cursor244C {
    u8 unk_0[0x4];
    u8 m_4[0x8];
    u32 m_C;
    u8 unk_10[0x4];
    Unk_DllNuts_Src244C *m_14;
    u8 unk_18[0x4];
    Unk_DllNuts_Slot244C m_slots[10];
    u32 m_184;
    Vec3 m_188;
};

#endif
