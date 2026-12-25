//! DllWazaOboe:0x000068D0 sub_DllWazaOboe_000068D0
// fuzzy twin of DllWazaOboe:0x00002AE4 sub_DllWazaOboe_00002AE4 (tools/g6/fuzzytwin.py, similarity 0.976)
// fuzzy twin of DllWazaOboe:0x000068D0 sub_DllWazaOboe_000068D0 (tools/g6/fuzzytwin.py, similarity 0.976)
// fuzzy twin of DllWazaOboe:0x00002AE4 sub_DllWazaOboe_000068D0 (tools/g6/fuzzytwin.py, similarity 0.976)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllWazaOboe_00000608(...);   // CRO import stub (Ghidra: jump through data_0000060C)
extern "C" int sub_DllWazaOboe_000005E0(u8 *);
extern "C" int sub_DllWazaOboe_000005E8(u8 *, s32, s32);
extern "C" int sub_DllWazaOboe_000005F0(u8 *);
extern "C" int sub_DllWazaOboe_000005F8(u8 *);
extern "C" int sub_DllWazaOboe_00000600(float, u8 *, s32);
extern code * data_0000060C;
extern "C" void sub_DllWazaOboe_000068D0(u8 *param_1,undefined4 param_2,u8 *param_3)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x1C);
    u8 *param_1_c = param_1;
    int iVar1;
    f32 uVar2;
    sub_DllWazaOboe_000005E0(param_3);
    if ((iVar1 = *(int *)(param_3 + 0x20)) != 0) {
        *(uint *)(iVar1 + 0x140) = *(uint *)(iVar1 + 0x140) | 0x10;
    }
    const f32 scale = 1.13999999f;
    {
        f32 fT0_0 = 0.0f;
        f32 fT0_1 = 0.0f;
        f32 fT0_2 = 0.0f;
        *(f32 *)(param_3 + 0x228) = fT0_0;
        *(f32 *)(param_3 + 0x22c) = fT0_1;
        *(f32 *)(param_3 + 0x230) = fT0_2;
    }
    uVar2 = scale;
    *(undefined1 *)(param_3 + 0x337) = 1;
    sub_DllWazaOboe_000005E8(param_3, 0, 0);
    sub_DllWazaOboe_000005F0(param_3);
    *(f32 *)(param_3 + 0x24c) = uVar2;
    *(f32 *)(param_3 + 0x250) = uVar2;
    *(f32 *)(param_3 + 0x254) = uVar2;
    *(undefined1 *)(param_3 + 0x337) = 1;
    sub_DllWazaOboe_000005F8(param_3);
    {
        undefined1 *at_9 = (undefined1 *)(param_3 + 0x3f5);
        *at_9 = 0;
    }
    sub_DllWazaOboe_00000600(0.5f, param_3, 0);
    /* WARNING: Could not recover jumptable at 0x00000608. Too many branches */
    /* WARNING: Treating indirect jump as call */
    sub_DllWazaOboe_00000608(param_1_c + 0x30,param_3);
    return;
}