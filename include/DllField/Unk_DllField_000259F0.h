#ifndef INCLUDE_UNK_DLLFIELD_000259F0_H
#define INCLUDE_UNK_DLLFIELD_000259F0_H

#include "types.h"
#include "Vec3.h"
#include "Unk_TriMesh_004EE128.h"

// Records of DllField:0x000259F0 (a swept probe from one point towards another); names are guesses.
// Passed by value on the stack (the game loads it from there), so not a float aggregate: a word shares the first slot.
struct Unk_DllField_000259F0_Range {
    const Unk_TriHit_004EE128<Vec3> *m_tris;
    s32 m_num;
};

static inline void Unk_DllField_000259F0_Sub(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

struct Unk_DllField_000259F0_Obj {
    u8 unk_0[0x3c];
    Vec3 m_3C;
    Vec3 m_48;
};

struct Unk_DllField_000259F0_Target {
    Vec3 m_0;
    Vec3 m_C;
    Vec3 m_18;
};

struct Unk_DllField_000259F0_Hit {
    Vec3 m_0;
    u32 m_C;
};

#endif
