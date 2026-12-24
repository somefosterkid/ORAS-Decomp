// layoutunify (g6t833), typed by g6t3423: one object, seen by 7 game functions (sub_main_00491370, 00491420, 004914E8,
// 004917EC, 004918FC, 004919D0); a hinged panel in the world: 004917EC builds the placement matrix (scale, turn about
// Y, translation), 004914E8 the two half matrices, their pivots and outward normals for an opening angle.
#ifndef INCLUDE_UNK_MAIN_STRUCT_00491370_H
#define INCLUDE_UNK_MAIN_STRUCT_00491370_H

#include "types.h"
#include "MathTypes.h"

struct Unk_main_struct_00491370 {
    u8 m_0;  // +0x0, set to 1 by 004918FC, asserted by the others
    u8 unk_1[0x3];
    f32 m_4;     // +0x4
    Vec3 m_8;    // +0x8, position (004918FC copies it, 004917EC translates by it)
    Vec3 m_14;   // +0x14, scale (diagonal of 004917EC's first matrix)
    f32 m_20;    // +0x20, turn about Y in degrees
    f32 m_24;    // +0x24, turn about Y in degrees of the hinge (20.0f)
    Vec3 m_28;   // +0x28, hinge axis (0, 0, 1)
    Mtx34 m_34;  // +0x34, placement: translate * turn * scale
    Mtx34 m_64;  // +0x64, hinge turn * m_24 turn
    Mtx34 m_94;  // +0x94, m_34 * translate(offset)
    Mtx34 m_c4;  // +0xc4, m_34 * translate(-offset)
    f32 m_f4;    // +0xf4, opening angle in degrees (0..360)
    Vec3 m_f8;   // +0xf8
    Vec3 m_104;  // +0x104
    Vec3 m_110;  // +0x110
    Vec3 m_11c;  // +0x11c
    s8 m_128;    // +0x128, state picked by 00491420
    u8 unk_129[0x3];
    f32 m_12c;   // +0x12c
};

#endif
