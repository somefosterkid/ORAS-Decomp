#ifndef G6_UNK_EFFECTCREATEDESC_H
#define G6_UNK_EFFECTCREATEDESC_H
#include "types.h"
#include "Vec3.h"
// g6t900: the 0x54-byte setup record DllGameClearSave 0x00000AC4 and DllBattleVideoSave 0x0000045C build on its stack and passes to the constructor
// import 0x2D0 of the 0x80-byte object it allocates with import 0x208 (size, heap). The inline constructor sets the
// defaults (scale 1,1,1, +0x44 = 0x10, +0x4c = -1, the three flags true); the names are guesses.
struct Unk_EffectCreateMtx9 {
    f32 m[9];
};
struct Unk_EffectCreateDesc {
    u32 m_00;
    u32 m_04;
    Unk_EffectCreateMtx9 m_08;
    Vec3 m_2c;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    bool m_48;
    u8 m_pad49[3];
    s32 m_4c;
    bool m_50;
    bool m_51;
    u8 m_pad52[2];

    Unk_EffectCreateDesc()
    {
        m_2c.x = 1.0f;
        m_2c.y = 1.0f;
        m_2c.z = 1.0f;
        m_50 = true;
        m_44 = 0x10;
        m_48 = true;
        m_4c = -1;
        m_51 = true;
    }
};
// the second argument of 0x00000AC4: +0x4 the heap (also stored in the record), +0x8, +0x10
struct Unk_EffectCreateArg {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
};
#endif
