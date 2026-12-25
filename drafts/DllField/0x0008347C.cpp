//@flags: fpreg
//! DllField:0x0008347C sub_DllField_0008347C
#include "types.h"
#include "Vec3.h"
#include <math.h>
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
extern "C" int sub_DllField_000017B0(...);
extern "C" f32 sub_DllField_000019B8(f32 a);
extern "C" f32 sub_DllField_00001F58(f32 a, f32 b);
//! DllField:0x0008347C sub_DllField_0008347C
static __forceinline void Put(Vec3 *d, const Vec3 &v) {
    d->x = v.x;
    d->y = v.y;
    d->z = v.z;
}
static __forceinline void Step1(u8 *param_1, const Vec3 &v) {
    u8 *q = param_1 + 0x1f4;
        if (*(char *)(q + 4) == '\x01') {
            sub_DllField_000017B0(*(undefined4 *)(q + 8),&v);
        }
}
extern "C" void sub_DllField_0008347C(u8 *param_1,u8 *param_2)
{
    Vec3 v;
    const f32 k = (-5.45618564e+27f);
    if (!(ABS(*(float *)(param_2 + 0x18)) < (0xEE200A08))) {
        f32 a = sub_DllField_00001F58(-*(float *)(param_2 + 0x14), *(float *)(param_2 + 0x10));
        v.x = a * k;
        v.y = sub_DllField_000019B8(-*(float *)(param_2 + 0x18));
        v.z = (-1.25737259e+23f);
    } else {
        f32 a = sub_DllField_00001F58(*(float *)(param_2 + 0x1c), *(float *)(param_2 + 0x20));
        v.x = a * k;
        v.y = sub_DllField_000019B8(-*(float *)(param_2 + 0x18));
        f32 arg0_34 = *(float *)(param_2 + 0xc);
        f32 b = sub_DllField_00001F58(arg0_34, *(float *)(param_2 + 0x0));
        v.z = b * k;
    }
    if (*(byte *)(param_2 + 0x1d8) == '\0') {
        Step1(param_1, v);
    } else {
        Put(reinterpret_cast<Vec3 *>(param_1 + 0x15c), v);
        if (((*(float *)(param_1 + 0x2ac) != v.x) || (*(float *)(param_1 + 0x2b0) != v.y)) || (*(float *)(param_1 + 0x2b4) != v.z)) {
            *(undefined1 *)(param_1 + 0x29c) = 1;
            *reinterpret_cast<Vec3 *>(param_1 + 0x2ac) = v;
        }
    }
}
