// The sloped goods (vtables 00012574, 00012B14, 00012BD4, slot 13): a table of 3x3 point grids, one per row of
// tiles, and a table of tile kinds. The three callers share the helpers below. Names by role.
#ifndef DLLUSSECRETBASE_SECRETBASESLOPE_H
#define DLLUSSECRETBASE_SECRETBASESLOPE_H

#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "NwMath.h"
#include "NwMathCamera.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_00164584.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

struct SBTileCell {
    u8 m_kind;
    u8 unk_1[1];
    u16 m_2;  // +0x2: attribute of the cell (0000FC88 hands it to stub 000008F0)
};

struct SBSlopeGrid {
    Vec3 m_p[9];
};

// each caller's own table (the grid rows, one per row of tiles)
extern const SBSlopeGrid data_DllUSSecretBase_00000180[];
extern const SBSlopeGrid data_DllUSSecretBase_000001A4[];
extern const SBSlopeGrid data_DllUSSecretBase_00000354[];
extern const u8 data_DllUSSecretBase_0001100E[8];

extern "C" s32 sub_DllUSSecretBase_00000180(int, u8);
extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void sub_DllUSSecretBase_00006D1C(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, Vec3 *out);
extern "C" s32 sub_DllUSSecretBase_00006E00(Unk_DllUSSecretBase_vtable_00012344 *self, s32, s32, u32 *tx, s32 *ty);

// quarter turns of the goods (+0x18 is its direction); asserts on a bad one
__forceinline u8 SBGoodsDir(const Unk_DllUSSecretBase_vtable_00012344 *self)
{
    u8 kind = self->m_18;
    if (kind < 8) {
        return data_DllUSSecretBase_0001100E[kind];
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return 1;
}

__forceinline void SBVecSub(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    o->x = x;
    o->y = y;
    o->z = z;
}

// rotation about Y by an angle in FIdx units
__forceinline void SBRotY(Mtx33f *m, f32 fidx)
{
    f32 s, c;
    sub_00164584(&s, &c, fidx);
    m->m[0][0] = c;    m->m[0][1] = 0.0f; m->m[0][2] = s;
    m->m[1][0] = 0.0f; m->m[1][1] = 1.0f; m->m[1][2] = 0.0f;
    m->m[2][0] = -s;   m->m[2][1] = 0.0f; m->m[2][2] = c;
}

#endif
