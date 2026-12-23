#ifndef G6_UNK_DLLFIELD_000A320C_H
#define G6_UNK_DLLFIELD_000A320C_H
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_HitShape.h"
struct Unk_DllField_000A320C_Target;
struct Unk_DllField_000A320C_Snd {
    u32 m_0;
};
struct Unk_DllField_000A320C_Sys {
    u8 m_00[0x1c8d4];
    Unk_DllField_000A320C_Snd m_1c8d4;
};
struct Unk_DllField_000A320C_Scene {
    u8 m_00[0x1c];
    Unk_DllField_000A320C_Sys **m_1c;
    u8 m_20[0x2c];
    Unk_DllField_000A320C_Target *m_4c;
};
struct Unk_DllField_000A320C_World {
    u8 m_00[0x60];
    Unk_DllField_000A320C_Scene *m_60;
};
struct Unk_DllField_000A320C_Obj {
    u8 m_00[0xc];
    Unk_DllField_HitObj *m_0c;
    u8 m_10[0x24];
    Unk_DllField_000A320C_World *m_34;
    u8 m_38[0x50];
    u16 m_88;
    u8 m_8a[2];
    u32 m_8c;
    u32 m_90;
    u8 m_94[2];
    u8 m_96;
    u8 m_97;
    u8 m_98;
    u8 m_99;
    u16 m_9a;
    u8 m_9c;
    u8 m_9d;
    u8 m_9e;
    u8 m_9f;
    Vec3 m_a0;
    u8 m_ac_lo : 4;
    u8 m_ac_hi : 4;
    u8 m_ad[3];
    Unk_DllField_HitBounds8 m_b0;
    Vec3 m_d0;
    Vec3 m_dc;
    Vec3 m_e8;
    u8 m_f4;
    u8 m_f5;
};
#endif
