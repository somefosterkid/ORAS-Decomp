//! 0x004DF9F8 sub_main_004DF9F8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001484D4(float *param_1,float *param_2);
extern "C" void sub_main_004DEBA4(...);
static inline Vec3 ihget_ub_main_004DF9F8_0_c(u8 * p) { return *(Vec3 *)(p + 0x864); }
static inline uint ihget_ub_main_004DF9F8_1_c(u8 * p) { return *(uint *)(p + 4); }
static inline Vec3 ihget_ub_main_004DF9F8_2_c(u8 * p) { return *(Vec3 *)(p + 0x28); }
extern "C" void sub_main_004DF9F8(u8 *param_1,undefined4 param_2,Vec3 *param_3,Vec3 *param_4,float *param_5)
{
    Vec3 vStack_28;
    Vec3 vStack_1c;
    Vec3 * param_4_l = param_4;
    u8 * param_1_in = param_1;
    const u32 flag_bit = 0x4000000U;
    vStack_28 = ihget_ub_main_004DF9F8_0_c(param_1_in);
    if (param_4_l != (Vec3 *)0x0) {
        *param_4_l = vStack_28;
    }
    const f32 zero_f = 0.0f;
    f32 h0_0 = vStack_28.y * vStack_28.y + (vStack_28.x * vStack_28.x);
    if (!(h0_0 + vStack_28.z * vStack_28.z <= 0.0f)) {
        f32 * h0_1 = &vStack_28.x;
        sub_main_001484D4(h0_1,h0_1);
        vStack_1c = vStack_28;
    } else {
        u32 h0_1 = 0x4000000U;
        if (nw::ut::CheckFlag<u32>(ihget_ub_main_004DF9F8_1_c(param_1_in), h0_1)) {
            sub_main_004DEBA4(param_1_in,&vStack_1c);
        } else {
            vStack_1c = ihget_ub_main_004DF9F8_2_c(param_1_in);
        }
    }
    *param_3 = vStack_1c;
    vStack_28.x = -vStack_28.x;
    f32 h0_2 = -vStack_28.y;
    vStack_28.y = h0_2;
    vStack_28.z = -vStack_28.z;
    if (param_5 != (float *)0x0) {
        *(Vec3 *)param_5 = vStack_28;
    }
    return;
}

