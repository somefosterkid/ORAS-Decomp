#ifndef DLLFIELD_UNK_DLLFIELD_00076A4C_H
#define DLLFIELD_UNK_DLLFIELD_00076A4C_H
#include "types.h"

// The 0x38-byte record that DllField:0x00076A4C compares two of; sub_DllField_00086FA0 builds one from the part at +8.
struct Unk_DllField_00076A4C_State {
    u8 unk_0[0x8];
    u32 m_8;
    union {
        s32 m_C;
        f32 m_Cf;
    };
    s32 m_10;
    f32 m_14;
    f32 m_18;
    u8 unk_1C[0x38 - 0x1C];
};

struct Unk_DllField_00076A4C_Res {
    u8 unk_0[0x7C];
    u32 m_7C;
};

struct Unk_DllField_00076A4C_Sys {
    u8 unk_0[0x10C];
    Unk_DllField_00076A4C_Res *m_10C;
};

// first argument of DllField:0x00076A4C
struct Unk_DllField_00076A4C_Owner {
    u8 unk_0[0x34];
    Unk_DllField_00076A4C_Sys *m_34;
};
#endif
