//! DllSequence:0x0000B528 sub_DllSequence_0000B528
// twin of DllSequence:0x0000CA00 sub_DllSequence_0000CA00 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Vec3.h"
extern "C" s32 sub_DllSequence_000005F8(void *, const Vec3 *);
static inline Vec3 VMul(const Vec3 &a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vec3 VAdd(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
extern "C" void sub_DllSequence_0000B528(u8 *self) {
    u8 *h1;
    s32 idx;
    s32 cur;
    s32 lim;
    u8 *h5 = self;
    u8 **h3 = (u8 **)(self + 0x10);
    u8 *h2 = *(u8 **)(h5 + 0xC) + 0x2D8;
    u8 *h0 = *h3;
    lim = *(s32 *)(h2);
    h1 = self + 0x1C;
    u8 *h6 = self;
    s32 h4 = *(s32 *)(h6 + 0x18);
    h1 = h1;
    cur = *(s32 *)(h1);
    idx = h4;
    f32 fl = (f32)((s32) (cur <= lim ? lim - cur : -1));
    void *tgt = *(void **)(h0 + idx * 0x18);
    Vec3 p = VAdd(*(const Vec3 *)(self + 0x44), VMul(*(const Vec3 *)(self + 0x38), (f32)fl));
    sub_DllSequence_000005F8(tgt, &p);
}