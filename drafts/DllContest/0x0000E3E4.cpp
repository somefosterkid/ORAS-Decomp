//! DllContest:0x0000E3E4 sub_DllContest_0000E3E4
#include "types.h"
#include "Vec3.h"

typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline void Piece1(int *param_1, float *fStack_20, s32 isZero, int *auStack_14_at) {
    void **vt = *(void ***)param_1;
    ((int (*)(int *, s32, float *, int *))vt[0x138 / 4])(param_1, isZero, fStack_20, auStack_14_at);
}
extern "C" void sub_DllContest_0000E3E4(int *param_1,float *param_2,int param_3)
{
    float fStack_20 [3];
    int auStack_14 [1];
    *param_2 = 0.0;
    float *param_2_s = param_2;
    param_2_s[1] = 0.0;
    param_2_s[2] = 0.0;
    s32 isZero;
    if (param_3 != 0) {
        isZero = 0;
    } else {
        isZero = 1;
    }
    (*(Vec3 *)&fStack_20[0]).Set(0.0, 0.0, 0.0);
    int *auStack_14_at = auStack_14;
    Piece1(param_1, fStack_20, isZero, auStack_14_at);
    *param_2_s = *param_2_s + fStack_20[0];
    param_2_s[1] = param_2_s[1] + fStack_20[1];
    param_2_s[2] = param_2_s[2] + fStack_20[2];
    return;
}
