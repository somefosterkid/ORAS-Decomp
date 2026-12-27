//! DllSequence:0x00009714 sub_DllSequence_00009714
// twin of DllSequence:0x0000CA00 sub_DllSequence_0000CA00 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Vec3.h"
extern "C" s32 sub_DllSequence_00000608(void *, const Vec3 *);
static inline Vec3 VMul(const Vec3 &a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vec3 VAdd(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
extern "C" void sub_DllSequence_00009714(u8 *self) {
    s32 cur;
    u8 *h1_n;
    u8 *h3 = self;
    u8 **h0 = (u8 **)(self + 0x10);
    u8 *h2_n = *(u8 **)(h3 + 0xC) + 0x2D8;
    u8 *h1 = *h0;
    s32 lim = *(s32 *)(h2_n);
    h1_n = self + 0x1C;
    u8 *h6 = self;
    s32 h4_n = *(s32 *)(h6 + 0x18);
    h1_n = h1_n;
    cur = *(s32 *)(h1_n);
    s32 idx = h4_n;
    f32 fl = (f32)((s32) (cur <= lim ? lim - cur : -1));
    void *tgt = *(void **)(h1 + idx * 0x18);
    Vec3 p = VAdd(*(const Vec3 *)(self + 0x44), VMul(*(const Vec3 *)(self + 0x38), (f32)fl));
    sub_DllSequence_00000608(tgt, &p);
}