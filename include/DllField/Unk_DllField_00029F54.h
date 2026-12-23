#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00029F54_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00029F54_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_00029F54_Angles {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
};

struct Unk_DllField_00029F54_Viewer {
    u8 unk_0[0xC];
    Vec3 m_C;
    Vec3 m_18;
    f32 m_24;
};

struct Unk_DllField_00029F54_Target {
    u8 unk_0[0x1C];
    f32 m_1C;
    u8 unk_20[0x1C];
    f32 m_3C;
    u8 unk_40[0x18];
    f32 m_58;
    u8 unk_5C[0x20];
    u8 m_7C;
};

struct Unk_DllField_00029F54_Input {
    u8 unk_0[0x38];
    f32 m_38;
};

struct Unk_DllField_00029F54_Param {
    u8 unk_0[0x44];
    Vec3 m_44;
    u8 unk_50[0x40];
    u8 m_90;
    u8 m_91;
};

struct Unk_DllField_00029F54_Point {
    u8 unk_0[0x10];
    Vec3 m_10;
};

struct Unk_DllField_00029F54_Entry {
    Unk_DllField_00029F54_Point *m_0;
    u8 m_4;
};

struct Unk_DllField_00029F54_List {
    u8 unk_0[8];
    s32 m_8;
    Unk_DllField_00029F54_Entry m_C[1];

    const Unk_DllField_00029F54_Entry *At(s32 i) const {
        return m_8 > i ? &m_C[i] : 0;
    }
};

#endif
