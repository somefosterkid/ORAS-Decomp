#ifndef G6_UNK_MAIN_004DE34C_LOCALS_H
#define G6_UNK_MAIN_004DE34C_LOCALS_H
#include "types.h"

struct Unk_004DE34C_Shape {
    u32 m_0[14];
};

struct Unk_004DE34C_Hit {
    u32 m_0[11];
};

struct Unk_004DE34C_Mtx {
    f32 m_0[12];
};

struct Unk_004DE34C_Range {
    u32 m_0[15];
};

struct Unk_004DE34C_Grid {
    u32 m_0;
    s16 m_4;
    s16 m_6;
    u8 m_8[8];
    s16 m_10;
    s16 m_12;
    u8 m_14[0x1C];
};

struct Unk_004DE34C_World {
    u8 m_0[0x7C];
    s32 m_7c;
};

struct Unk_004DE34C_Self {
    u8 m_0[4];
    u32 m_4;
    u8 m_8[0xB4];
    u8 m_bc[0x2C];
    u16 m_e8;
    u8 m_ea[0x7B2];
    void *m_89c;
    Unk_004DE34C_World *m_8a0;
};

#endif
