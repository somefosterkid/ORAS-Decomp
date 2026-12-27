//@flags: fpregO2
//! 0x004DBF48 sub_main_004DBF48
#include "types.h"
#include <math.h>
#include "main/Unk_main_004DBF48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
extern f32 data_005A5730;
extern f32 data_005A5734;
extern "C" f32 sub_main_003F04B0(f32 x)
{
    f32 hi = data_005A5730;
    f32 range = data_005A5734;
    if (x < -hi || x > hi) {
        x -= range * (s32)((x + copysignf(hi, x)) / range);
    }
    return x;
}
extern "C" u32 sub_main_004DBF48(u8 *param_1, float in_s0) {
    float h2 = in_s0;
    Unk_main_004DBF48 *param_1_t = (Unk_main_004DBF48 *)param_1;
    f32 h0 = 3.0f * param_1_t->m_20;
    f32 h1 = param_1_t->m_24;
    f32 in_s0_t = (f32)h2;
    f32 fVar2;
    f32 fVar3;
    fVar3 = h0;
    fVar2 = in_s0_t - h1;
    if (param_1_t->m_1c != 0) {
        fVar2 = sub_main_003F04B0(fVar2);
    }
    if (fabsf(fVar2) <= fVar3) {
        f32 e = in_s0_t - param_1_t->m_10;
        if (param_1_t->m_08 != 0) {
            e = sub_main_003F04B0(e);
        }
        if (fabsf(e) <= fVar3) {
            return 1;
        }
    }
    return 0;
}

