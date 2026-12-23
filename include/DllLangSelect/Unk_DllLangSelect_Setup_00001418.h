#ifndef INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_SETUP_00001418_H
#define INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_SETUP_00001418_H
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_00361EB4.h"
#include "Vec3.h"

// eight floats, copied as one block: all loaded, then all stored
struct Unk_DllLangSelect_Block_00001418 {
    Vec3 m_0;
    f32 m_C;
    f32 m_10;
    Vec3 m_14;
    Unk_DllLangSelect_Block_00001418 &operator=(const Unk_DllLangSelect_Block_00001418 &o) {
        f32 a = o.m_0.x, b = o.m_0.y, c = o.m_0.z, d = o.m_C;
        f32 e = o.m_10, f = o.m_14.x, g = o.m_14.y, h = o.m_14.z;
        m_0.x = a;
        m_0.y = b;
        m_0.z = c;
        m_C = d;
        m_10 = e;
        m_14.x = f;
        m_14.y = g;
        m_14.z = h;
        return *this;
    }
};

struct Unk_DllLangSelect_Layout_00001418 {
    Unk_DllLangSelect_Block_00001418 m_0;
    s32 m_20;
};

// the constructor parameter of the object the function creates
struct Unk_DllLangSelect_Param_00001418 {
    void *m_0;
    u32 m_4;
    Unk_DllLangSelect_Layout_00001418 m_8;
    Vec3 m_2C;
    void *m_38;
    void *m_3C;
    void *m_40;
    s32 m_44;
    u8 m_48;
    s32 m_4C;
    u8 m_50;
    u8 m_51;
    Unk_DllLangSelect_Param_00001418() {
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

struct Unk_DllLangSelect_Made_00001418 {
    u8 m_0[0x80];
};

struct Unk_DllLangSelect_Owner_00001418 {
    void *m_0;
    Unk_00361EB4 *m_4;
    void *m_8;
    u32 m_C;
    u32 m_10;
    Unk_DllLangSelect_Made_00001418 *m_14;
    u8 m_18;
};

struct Unk_DllLangSelect_Source_00001418 {
    u32 m_0;
    void *m_4;
    void *m_8;
    u32 m_C;
    void *m_10;
};
#endif
