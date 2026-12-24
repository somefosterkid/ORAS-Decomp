#ifndef INCLUDE_DLLPHOTOVIEWER_UNK_DLLPHOTOVIEWER_000010A0_H
#define INCLUDE_DLLPHOTOVIEWER_UNK_DLLPHOTOVIEWER_000010A0_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllPhotoViewer_Arg_000010A0 {
    u32 m_0;
    void *m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
};

struct Unk_DllPhotoViewer_Obj_000010A0 {
    u8 pad_0[0x80];
};

struct Unk_DllPhotoViewer_Self_000010A0 {
    s32 *m_0;
    u8 pad_4[0x58];
    void *m_5C;
    u8 pad_60[0x14];
    Unk_DllPhotoViewer_Arg_000010A0 *m_74;
    u8 m_78;
    u8 pad_79[7];
    Unk_DllPhotoViewer_Obj_000010A0 *m_80;
    u8 m_84;
    u8 m_85;
    u8 m_86;
    u32 m_88;
    u32 m_8C;
    u32 m_90;
    u32 m_94;
};

struct Unk_DllPhotoViewer_Float8_000010A0 {
    f32 m_0, m_4, m_8, m_C, m_10, m_14, m_18, m_1C;

    Unk_DllPhotoViewer_Float8_000010A0 &operator=(const Unk_DllPhotoViewer_Float8_000010A0 &o)
    {
        f32 a = o.m_0, b = o.m_4, c = o.m_8, d = o.m_C;
        f32 e = o.m_10, f = o.m_14, g = o.m_18, h = o.m_1C;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_C = d;
        m_10 = e;
        m_14 = f;
        m_18 = g;
        m_1C = h;
        return *this;
    }
};

struct Unk_DllPhotoViewer_Block_000010A0 {
    Unk_DllPhotoViewer_Float8_000010A0 m_0;
    u32 m_20;
};

struct Unk_DllPhotoViewer_Params_000010A0 {
    u32 m_0;
    u32 m_4;
    Unk_DllPhotoViewer_Block_000010A0 m_8;
    Vec3 m_2C;
    void *m_38;
    u32 m_3C;
    u32 m_40;
    u32 m_44;
    u8 m_48;
    s32 m_4C;
    u8 m_50;
    u8 m_51;

    Unk_DllPhotoViewer_Params_000010A0()
    {
        m_2C.x = 0.0f;
        m_2C.y = 0.0f;
        m_2C.z = 0.0f;
        m_44 = 0x10;
        m_48 = 1;
        m_4C = -1;
        m_50 = 1;
        m_51 = 1;
    }
};
#endif
