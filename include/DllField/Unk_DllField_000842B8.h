#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000842B8_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000842B8_H
#include "types.h"
#include "Vec3.h"
struct Unk_DllField_000842B8_Range {
    f32 m_0;
    f32 m_4;
    void Set(f32 a, f32 b) { m_0 = a; m_4 = b; }
};
struct Unk_DllField_000842B8_Motion {
    u16 m_0;
    u8 unk_2[0xA];
    u32 m_c;
    f32 m_10;
    f32 m_14;
    Unk_DllField_000842B8_Range m_18;
    u16 m_20;
    void Init()
    {
        m_0 = 0;
        m_c = 0;
        m_10 = 0.0f;
        m_14 = 0.0f;
        m_18.Set(0.0f, 1.0f);
        m_20 = 0;
    }
};
// layout of the object built at DllField 0x000842B8 (vtable data_005DED60)
struct Unk_DllField_000842B8 {
    const s32 *m_0;
    Unk_DllField_000842B8_Motion m_4;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u8 unk_34[0xC];
    u32 m_40;
    u32 m_44;
    u8 unk_48[0x2];
    u16 m_4a;
    u8 unk_4c[0x4];
    u8 m_50;
    u8 unk_51[0x3];
    u32 m_54;
    u8 unk_58[0x4];
    u32 m_5c;
    u32 m_60;
    u8 unk_64[0x13];
    u8 m_77;
    u32 m_78;
    u8 m_7c;
    u8 unk_7d[0x3];
    u32 m_80;
    u32 m_84;
    u32 m_88;
    u8 unk_8c[0x4C];
    u32 m_d8;
    u32 m_dc;
    u32 m_e0;
    u32 m_e4;
    u32 m_e8;
    u32 m_ec;
    u32 m_f0;
    u32 m_f4;
    u32 m_f8;
    u32 m_fc;
    u32 m_100;
    u32 m_104;
    u32 m_108;
    u32 m_10c;
    u8 unk_110[0x24];
    f32 m_134;
    f32 m_138;
    u8 unk_13c[0xF];
    u8 m_14b;
    u8 m_14c;
    u8 m_14d;
    u8 unk_14e[0x2];
    Vec3 m_150;
    Vec3 m_15c;
    Vec3 m_168;
    u32 m_174;
    f32 m_178;
    u8 unk_17c[0x4];
    u8 m_180;
    u8 unk_181[0x3];
    Vec3 m_184;
    Vec3 m_190;
    Vec3 m_19c;
};
#endif
