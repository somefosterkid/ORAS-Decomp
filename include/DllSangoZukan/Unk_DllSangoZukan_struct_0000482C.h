#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_STRUCT_0000482C_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_STRUCT_0000482C_H
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
// one of the eight 16-byte records at +0x7C; the member names are unknown
struct Unk_DllSangoZukan_Rec_0000482C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_DllSangoZukan_Rec_0000482C() {}
    Unk_DllSangoZukan_Rec_0000482C(s32 a, s32 b, s32 c, s32 d) : m_0(a), m_4(b), m_8(c), m_c(d) {}
};
struct Unk_DllSangoZukan_struct_0000482C {
    u8 unk_0[0x18];
    Unk_DllSangoZukan_Context *m_18;
    u8 unk_1c[0x60];
    Unk_DllSangoZukan_Rec_0000482C m_7c[8];
};
#endif
