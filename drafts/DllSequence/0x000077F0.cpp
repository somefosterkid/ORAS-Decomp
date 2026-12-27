//! DllSequence:0x000077F0 sub_DllSequence_000077F0
#include "types.h"
#include "Vec3.h"
extern "C" s32 sub_DllSequence_00000520(void *, const Vec3 *);
static inline Vec3 VMul(const Vec3 &a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vec3 VAdd(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
//! DllSequence:0x000077F0 sub_DllSequence_000077F0
extern "C" void sub_DllSequence_000077F0(u8 *self) {
    s32 * h0_1 = (s32 *)(self + 0x18);
    s32 idx = *h0_1;
    u8 * h0_0 = self + 0xC;
    s32 lim = *(s32 *)(*(u8 **)(h0_0) + 0x2D8);
    s32 h0 = 8;
    void *tgt = *(void **)(*(u8 **)(self + 0x10) + 0x18 * idx + h0);
    Vec3 p = VAdd(*(const Vec3 *)(self + 0x44), VMul(*(const Vec3 *)(self + 0x38), (f32)(*(s32 *)(self + 0x1C) <= lim ? lim - *(s32 *)(self + 0x1C) : -1)));
    void* a_97 = tgt;
    Vec3* a_5 = &p;
    sub_DllSequence_00000520(a_97, a_5);
}
