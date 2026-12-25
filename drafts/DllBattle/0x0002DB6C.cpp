//! DllBattle:0x0002DB6C sub_DllBattle_0002DB6C
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" void sub_DllBattle_000626B4(...);
template <class P> static inline int ihvc_8(P p) { return (**(code **)(*p + 8))(p); }
//! DllBattle:0x0002DB6C sub_DllBattle_0002DB6C
extern "C" bool sub_DllBattle_0002DB6C(int *param_1)
{
    int* param_1_c79;
    float *pfVar1;
    float fVar2;
    float fVar3;
    float fStack_38 [5];
    float fVar4;
    float fVar5;
    float fStack_24 [3];
    param_1_c79 = param_1;
    sub_DllBattle_000626B4(param_1_c79[0x2e],fStack_24,fStack_38,0);
    fVar5 = fStack_38[0] - fStack_24[0];
    fVar3 = fStack_38[1] - fStack_24[1];
    fVar4 = fStack_38[2] - fStack_24[2];
    pfVar1 = (float *)ihvc_8(param_1_c79);
    float dx = *pfVar1 - fStack_24[0];
    float dz = pfVar1[2] - fStack_24[2];
    float dy = pfVar1[1] - fStack_24[1];
    float fVar4_in = fVar4;
    float fVar3_in = fVar3;
    {
        float rc = 1.0 / SQRT(fVar5 * fVar5 + fVar3_in * fVar3_in + fVar4_in * fVar4_in);
        fVar2 = rc;
    }
    return fVar5 * fVar2 * dx + fVar3_in * fVar2 * dy + fVar4_in * fVar2 * dz > 32.0f;
}
