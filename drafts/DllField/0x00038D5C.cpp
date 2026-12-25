//@flags: fpreg
//! DllField:0x00038D5C sub_DllField_00038D5C
#include "types.h"
#include "MathTypes.h"
extern "C" void sub_DllField_000017B0(s32, const Vec3 *);
extern "C" void sub_DllField_00083DFC(u8 *, s32);
extern "C" void sub_DllField_00083FE8(u8 *, s32 *);
extern "C" void sub_DllField_00084678(u8 *, s32 *);
#define M(p, t, o) (*reinterpret_cast<t *>((p) + (o)))
static inline void Sub(u8 *s, const Vec3 &v) {
    if (M(s, u8, 4) == 1) {
        sub_DllField_000017B0(M(s, s32, 8), &v);
    }
}
static inline bool Ne(const Vec3 &a, const Vec3 &b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
static inline void Apply(u8 *arg0, const Vec3 &sp0) {
if (!M(arg0, bool, 0x1D8)) {
 Sub(arg0 + 0x1F4, sp0);
 return;
 }
 {
            M(arg0, f32, 0x15C) = sp0.x;
            M(arg0, f32, 0x160) = sp0.y;
            M(arg0, f32, 0x164) = sp0.z;
 if (Ne(M(arg0, Vec3, 0x2AC), sp0)) {
                M(arg0, u8, 0x29C) = 1;
                M(arg0, Vec3, 0x2AC) = sp0;
}
 }
}
extern "C" void sub_DllField_00038D5C(u8 *arg0, s32 arg1) {
    Vec3 sp0;
    s32 spC[3];
    u8 *src = M(arg0, u8 *, 0x1CC);
    if (src != 0 && !M(arg0, bool, 0x1DA)) {
        sub_DllField_00084678(src, spC);
        u8 *s2 = M(arg0, u8 *, 0x1CC);
        const Vec3 *v = M(s2, bool, 0x1D8) ? &M(s2, Vec3, 0x15C) : 0;
        sp0.x = v->x;
        sp0.y = v->y;
        sp0.z = v->z;
        sub_DllField_00083FE8(arg0, spC);
        Apply(arg0, sp0);
        sub_DllField_00083DFC(arg0, arg1);
    }
}
