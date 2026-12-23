#ifndef INCLUDE_UNK_DLLKAWAIGARI_THIS_00042138_H
#define INCLUDE_UNK_DLLKAWAIGARI_THIS_00042138_H
#include "types.h"
// the 0x1d4-byte object built twice by DllKawaigari 0x00042138; only its size is known here
struct Unk_DllKawaigari_Obj1D4 {
    u8 unk_0[0x1d4];
};
// eight floats copied as one float block
struct Unk_DllKawaigari_Float8 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    void operator=(const Unk_DllKawaigari_Float8 &o)
    {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_C;
        f32 e = o.m_10;
        f32 f = o.m_14;
        f32 g = o.m_18;
        f32 h = o.m_1C;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_C = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1C = h;
    }
};
// module data: the two blocks at +0x318
struct Unk_DllKawaigari_Data_000E0D58 {
    u8 unk_0[0x318];
    Unk_DllKawaigari_Float8 m_318[2];
};
// the this object of 0x00042138: heap at +0x10, the two built objects at +0x30 and +0x34
struct Unk_DllKawaigari_this_00042138 {
    u8 unk_0[0x10];
    void *m_10;
    u8 unk_14[0x1c];
    Unk_DllKawaigari_Obj1D4 *m_30;
    Unk_DllKawaigari_Obj1D4 *m_34;
};
#endif
