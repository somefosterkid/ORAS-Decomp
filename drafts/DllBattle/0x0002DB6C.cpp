//@flags: fpreg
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
    float fStack_38 [5];
    float fVar5;
    float fStack_24 [3];
    float rc;
    param_1_c79 = param_1;
    float fVar3;
    param_1 = param_1_c79;
    sub_DllBattle_000626B4(param_1[0x2e],fStack_24,fStack_38,0);
    fVar5 = fStack_38[0] - fStack_24[0];
    fVar3 = fStack_38[1] - fStack_24[1];
    float h6 = fStack_38[2];
    float h2 = fStack_24[2];
    float fVar4 = h6 - h2;
    int * h8 = param_1_c79;
    int * h0 = h8;
    pfVar1 = (float *)ihvc_8(h0);
    float h4 = pfVar1[1];
    float dy = h4 - fStack_24[1];
    float dz = pfVar1[2] - fStack_24[2];
    float dx = *pfVar1 - fStack_24[0];
    {
        float h3 = fVar4;
        float h7 = fVar3;
        rc = 1.0 / SQRT((fVar5 * fVar5) + (h3 * h3) + (h7 * h7));
        fVar2 = rc;
    }
    f32 h5 = fVar2 * fVar3;
    f32 h1 = fVar5 * fVar2 * dx + (h5) * dy + fVar4 * fVar2 * dz;
    return h1 > 32.0f;
}
