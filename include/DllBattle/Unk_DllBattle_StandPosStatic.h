#ifndef DLLBATTLE_UNK_DLLBATTLE_STANDPOSSTATIC_H
#define DLLBATTLE_UNK_DLLBATTLE_STANDPOSSTATIC_H

#include "types.h"
#include "Vec3.h"

// The module's static data at data_DllBattle_00109364 as DllBattle 0x0003DD40 reads it: the guards of its nine
// local position tables, one per battle form and side. In the original they are function-local statics: the compiler
// tests the guard through the data base and hands acquire/release the guard's own address (data_DllBattle_0010937C is
// m_singleNear, up to data_DllBattle_0010939C, m_tripleFar: the same words). Acquire tests the guard word itself.
struct Unk_DllBattle_StandPosStatic {
    u8 unk_0[0x18];
    s32 m_singleNear;   // +0x18
    s32 m_singleFar;    // +0x1c
    s32 m_doubleNear0;  // +0x20
    s32 m_doubleFar0;   // +0x24
    s32 m_doubleNear1;  // +0x28
    s32 m_doubleFar1;   // +0x2c
    s32 m_triple;       // +0x30
    s32 m_tripleNear;   // +0x34
    s32 m_tripleFar;    // +0x38
};
extern "C" Unk_DllBattle_StandPosStatic data_DllBattle_00109364;

// Stores a position from its three parts.
inline void StandPosSet(Vec3 *pos, f32 x, f32 y, f32 z) {
    pos->x = x;
    pos->y = y;
    pos->z = z;
}

#endif
