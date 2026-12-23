#ifndef INCLUDE_UNK_DLLFIELD_OBJ000350D8_H
#define INCLUDE_UNK_DLLFIELD_OBJ000350D8_H
#include "types.h"

struct Unk_DllField_Vec3_000350D8 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Vec4_000350D8 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_DllField_Desc000350D8 {
    u16 m_0;
    union {
        Unk_DllField_Vec3_000350D8 v3;
        Unk_DllField_Vec4_000350D8 v4;
    } m_4;
    Unk_DllField_Vec3_000350D8 m_14;
    Unk_DllField_Vec3_000350D8 m_20;
};

struct Unk_DllField_Obj000350D8 {
    u32 m_0;
    u32 m_4;
    Unk_DllField_Desc000350D8 m_8;
    bool m_34;
};

// 0x38-byte stack object built by sub_DllField_00091614
struct Unk_DllField_Work000350D8 {
    u32 m_0[14];
};

struct Unk_DllField_Pair000350D8 {
    u32 m_0;
    u32 m_4;
};

#endif
