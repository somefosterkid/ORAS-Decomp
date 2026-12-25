//@flags: fpreg
//! DllSparring:0x0000ADCC sub_DllSparring_0000ADCC
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringMarkerBoard.h"
static __forceinline f32 Sin(f32 deg) { return sub_DllSparring_000006A8(deg * 0.7111111f); }
static __forceinline f32 Cos(f32 deg) { return sub_DllSparring_000006A0(deg * 0.7111111f); }
static __forceinline void Polar(f32 *out, f32 a, f32 b, f32 r) { out[0] = Cos(b) * Cos(a) * r; out[1] = Sin(a) * r; out[2] = Sin(b) * Cos(a) * r; }
extern "C" void sub_DllSparring_0000ADCC(s32 unused, Vec3 *out, f32 a, f32 b, f32 r)
{
    Polar(&out->x, a, b, r);
}
