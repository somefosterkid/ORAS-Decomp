//@flags: noai
//! 0x003A8B3C sub_main_003A8B3C

#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// 3x4 rotation matrix (row stride 0x10) -> quaternion (x, y, z, w)
extern "C" void sub_main_004CF93C(f32 *m, f32 *q);

extern "C" void sub_main_003A82EC(f32 *out, const f32 *a, const f32 *b, f32 t);
extern "C" void sub_main_003A8544(f32 *m, const f32 *q);

static inline void ToQuat(f32 *q, f32 *m) { sub_main_004CF93C(m, q); }

// interpolates the rotations of two 3x4 matrices through quaternions
//! 0x003A8B3C sub_main_003A8B3C
extern "C" f32 *sub_main_003A8B3C(f32 *out, f32 *a, f32 *b, f32 t)
{
    f32 * out_t99 = out;
    
    f32 qa[4];
    f32 qb[4];
    f32*a_c = a;
    f32 q[4];
    ToQuat(qb, b);
    ToQuat(qa, a_c);
    sub_main_003A82EC(q, qa, qb, t);
    sub_main_003A8544(out_t99, q);
    return out_t99;
}
