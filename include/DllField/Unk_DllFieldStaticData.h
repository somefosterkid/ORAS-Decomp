#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELDSTATICDATA_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELDSTATICDATA_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllFieldVec2 {
    f32 m_0;
    f32 m_4;

    void Set(f32 a, f32 b) {
        m_0 = a;
        m_4 = b;
    }
};

struct Unk_DllFieldCameraParam {
    u16 m_0;
    u16 m_2;
    f32 m_4;
    Unk_DllFieldVec2 m_8;
    f32 m_10;
    f32 m_14;
    Unk_DllFieldVec2 m_18;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    s32 m_30;
    f32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
};

struct Unk_DllFieldColor {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

struct Unk_DllFieldRegion {
    Vec3 m_0[3];
    Unk_DllFieldCameraParam m_24[4];
    Unk_DllFieldColor m_134;
    Vec3 m_144;
    Vec3 m_150;
    Vec3 m_15c[4];
    Vec3 m_18c;
    Vec3 m_198;
    Vec3 m_1a4[3];
};

struct Unk_DllFieldPair {
    u64 m_0;
};

struct Unk_DllFieldTransform {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
};

struct Unk_DllFieldElem2C {
    u8 m_0[0x2C];
};

struct Unk_DllFieldSlot {
    u8 m_0[0x38];
    Vec3 m_38;
    u8 m_44[0xC];
};

#endif
