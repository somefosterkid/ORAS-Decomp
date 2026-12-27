//@flags: O2
//! DllUSSecretBase:0x0000127C sub_DllUSSecretBase_0000127C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(const float &x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern code * data_000001BC;
extern "C" u8 data_00012334[];
extern "C" int sub_DllUSSecretBase_000001B8(...);   // CRO import stub (Ghidra: jump through data_000001BC)
extern "C" void sub_DllUSSecretBase_0000127C(undefined4 *param_1)
{
    f32 uVar1;
    *(void **)param_1 = data_00012334;
    if ((int *)param_1[0xc] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0xc] + 4))((int *)param_1[0xc]);
        param_1[0xc] = 0;
    }
    if ((int *)param_1[0xe] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0xe] + 4))((int *)param_1[0xe]);
        param_1[0xe] = 0;
    }
    if ((int *)param_1[0xd] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0xd] + 4))((int *)param_1[0xd]);
        param_1[0xd] = 0;
    }
    undefined4 * param_1_in = param_1;
    uVar1 = ((undefined4)0x0);
    param_1_in[1] = 0;
    *(f32 *)(param_1_in + 2) = 0.0f;
    f32 uVar1_in_2 = uVar1;
    undefined2 * h1 = (undefined2 *)(param_1_in + 0xb);
    f32 uVar1_in = uVar1_in_2;
    param_1_in[3] = G6_fbits(uVar1_in);
    s32 h0 = (int)param_1_in + 0x2e;
    param_1_in[4] = G6_fbits(uVar1_in_2);
    *h1 = 0;
    *(undefined2 *)(h0) = 0;
    param_1_in[0xf] = 0;
    /* WARNING: Could not recover jumptable at 0x000001b8. Too many branches */
    /* WARNING: Treating indirect jump as call */
    sub_DllUSSecretBase_000001B8(param_1_in);
    return;
}

