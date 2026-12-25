//@flags: fpreg
//! DllFieldEventSkatePipe:0x000015A8 sub_DllFieldEventSkatePipe_000015A8
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
#include "Vec3.h"
#include "NwMath.h"
extern "C" int sub_DllFieldEventSkatePipe_00000180(int);
extern "C" int sub_DllFieldEventSkatePipe_000001F8(int, int);
extern "C" int sub_DllFieldEventSkatePipe_00000200(int);
extern "C" int sub_DllFieldEventSkatePipe_000002A8(int, Vec3 *);
extern "C" int sub_DllFieldEventSkatePipe_000002D0(float, float *, float *);
extern "C" int sub_DllFieldEventSkatePipe_000002D8(undefined1 *, float *, Vec3 *);
extern "C" int sub_DllFieldEventSkatePipe_000002E0(int, undefined1 *);
extern "C" int sub_DllFieldEventSkatePipe_00000330(int, int, int);
static __forceinline void SkateSinCos(f32 rad, f32 *s, f32 *c) {
    sub_DllFieldEventSkatePipe_000002D0(rad * 40.743664f, s, c);
}
extern "C" void sub_DllFieldEventSkatePipe_000015A8(u8 *param_1)
{
    int iVar1;
    u32 uVar2;
    float fVar3;
    float fVar4;
    float sc[4];
    Vec3 fStack_58;
    float m[9];
    undefined1 auStack_28 [16];
    iVar1 = sub_DllFieldEventSkatePipe_00000180(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        sub_DllFieldEventSkatePipe_000002A8(*(undefined1 *)(param_1 + 0x3c),&fStack_58);
        nw::math::VEC3Normalize(&fStack_58, &fStack_58);
        SkateSinCos((6.2831855f / (f32)*(int *)(param_1 + 0x38)) * (f32)*(int *)(param_1 + 0x34), &sc[0], &sc[1]);
        m[0] = sc[1];
        m[1] = 0.0f;
        m[2] = sc[0];
        m[3] = 0.0f;
        m[4] = 1.0f;
        m[5] = 0.0f;
        m[6] = -sc[0];
        m[7] = 0.0f;
        m[8] = sc[1];
        sub_DllFieldEventSkatePipe_000002D8(auStack_28,m,&fStack_58);
        sub_DllFieldEventSkatePipe_000002E0(*(undefined4 *)(param_1 + 0x20),auStack_28);
        return;
    }
    if (*(char *)(param_1 + 0x31) == '\0') {
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x31) = 1;
        iVar1 = sub_DllFieldEventSkatePipe_00000330 (*(undefined4 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x3c),0);
        if (iVar1 == 0) {
            *(undefined2 *)(param_1 + 0x3e) = 0x13;
            *(undefined4 *)(param_1 + 0x38) = 7;
            *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_1 + 0x3c);
        } else {
            *(undefined2 *)(param_1 + 0x3e) = 0x1d;
            *(undefined4 *)(param_1 + 0x38) = 8;
            *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_1 + 0x3c);
        }
        *(undefined1 *)(param_1 + 0x41) = 1;
        uVar2 = *(undefined4 *)(param_1 + 0x3e);
        iVar1 = sub_DllFieldEventSkatePipe_00000200(*(undefined4 *)(param_1 + 0x20));
        if ((iVar1 != 0) && (*(char *)(param_1 + 0x2e) == '\0')) {
            *(u8 *)(param_1 + 0x2c) = (u8)((uVar2 << 8) >> 0x18);
            *(short *)(param_1 + 0x2a) = (short)uVar2;
            *(u8 *)(param_1 + 0x2d) = (u8)(uVar2 >> 0x18);
            *(undefined1 *)(param_1 + 0x2e) = 1;
            return;
        }
    } else {
        sub_DllFieldEventSkatePipe_000001F8 (*(undefined4 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x3c));
        *(undefined1 *)(param_1 + 0x2f) = 1;
    }
    return;
}
