#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_CAMSCRIPT_0004ED9C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_CAMSCRIPT_0004ED9C_H
#include "types.h"
#include "Vec3.h"

// Guessed names; only the offsets and widths are taken from the code.
struct Unk_DllField_CamArgs4ED9C {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    f32 m_c;
    s32 m_10;
    s32 m_14;
    u32 m_18;
};
union Unk_DllField_CamHead4ED9C {
    f32 m_f[8];
    u8 m_b[0x20];
};
struct Unk_DllField_CamTarget4ED9C {
    u8 m_pad0[0xE8];
    Unk_DllField_CamHead4ED9C m_e8; // +0xE8
    u32 m_108[6];                   // +0x108
    u8 m_pad120[8];
    u16 m_128;                      // +0x128
};
struct Unk_DllField_CamSys4ED9C {
    u8 m_pad0[0x1C];
    Unk_DllField_CamTarget4ED9C *m_ref1C; // +0x1C
};
struct Unk_DllField_CamWork4ED9C {
    u8 m_pad0[0xC];
    Unk_DllField_CamSys4ED9C *m_sys0C; // +0x0C
};
struct Unk_DllField_CamParam4ED9C {
    u16 m_0;
    Vec3 m_pos;   // +0x04
    u32 m_10;
    Vec3 m_front; // +0x14
    Vec3 m_up;    // +0x20
    u32 m_2c[2];
};
struct Unk_DllField_CamOut4ED9C {
    f32 m_head[8];
    u32 m_tail[6];
};
#endif
