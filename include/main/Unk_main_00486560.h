// code.bin class built by the constructor code.bin 0x00486560 (0x94 bytes; DllDendouPC news it through its import 0x358)
// (g6t3419) the members and their first values come from the constructor; the names are unknown
#ifndef INCLUDE_UNK_MAIN_00486560_H
#define INCLUDE_UNK_MAIN_00486560_H

#include "types.h"
#include "Vec3.h"

// two floats copied with the loads first
struct Unk_main_00486560_Vec2 {
    f32 x;
    f32 y;

    __forceinline Unk_main_00486560_Vec2(const Unk_main_00486560_Vec2 &o)
    {
        f32 ox = o.x;
        f32 oy = o.y;
        x = ox;
        y = oy;
    }
};

class Unk_main_00486560 {
public:
    Unk_main_00486560();

    u8 m_0;
    u8 m_1;
    u8 m_2;
    Unk_main_00486560_Vec2 m_4;
    Unk_main_00486560_Vec2 m_c;
    f32 m_14;
    f32 m_18;
    s32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    u8 m_30;
    f32 m_34;
    f32 m_38;
    f32 m_3c;
    u8 m_40;
    u8 m_41;
    Vec3 m_44;
    Vec3 m_50;
    Vec3 m_5c;
    Vec3 m_68;
    f32 m_74;
    u8 m_78;
    Vec3Init m_7c;
    Vec3Init m_88;
};

#endif
