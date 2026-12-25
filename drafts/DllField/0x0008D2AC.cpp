//@flags: O2
//! DllField:0x0008D2AC sub_DllField_0008D2AC
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) {
  U x_s = x;
 return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x_s; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

extern "C" void sub_DllField_0008D2AC(f32 *dst, const f32 *a, const f32 *b, f32 t) {
    f32 r2;
    f32 r1;
    f32 r0;
    const f32 *a_c = a;
    f32 m2;
    f32 m1;
    f32 m0;
    f32 d2;
    f32 d1;
    f32 d0;
    f32 a2;
    f32 b2;
    f32 a1;
    f32 b1;
    f32 a0;
    f32 b0;
    if (!(t > 0.0f)) {
        CopyBlockTo<f32, 3>(dst, a_c);
        return;
    }
    if (M2C_BITWISE(s32, t) >= 0x3F800000) {
        CopyBlockTo<f32, 3>(dst, b);
        return;
    }
    b0 = b[0];
    a0 = a_c[0];
    b1 = b[1];
    a1 = a_c[1];
    b2 = b[2];
    a2 = a_c[2];
    d0 = b0 - a0;
    d1 = b1 - a1;
    d2 = b2 - a2;
    m0 = d0 * t;
    m1 = d1 * t;
    m2 = d2 * t;
    r0 = m0 + a0;
    r1 = m1 + a1;
    f32 rhs = a2;
    r2 = m2 + rhs;
    dst[0] = r0;
    dst[1] = r1;
    dst[2] = r2;
}
