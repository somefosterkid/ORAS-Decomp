//@flags: fpreg
//! DllShinkaDemo:0x00001688 sub_DllShinkaDemo_00001688
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllShinkaDemo_000042D8[];
extern "C" int sub_DllShinkaDemo_00000498(...);
extern "C" int sub_DllShinkaDemo_000004A0(...);
extern "C" int sub_DllShinkaDemo_000004A8(...);
extern "C" int sub_DllShinkaDemo_000004B0(...);
extern "C" void sub_DllShinkaDemo_00000E68(...);
extern "C" void sub_DllShinkaDemo_0000143C(...);
extern "C" void sub_DllShinkaDemo_000022A4(...);
extern "C" void sub_DllShinkaDemo_000025A4(...);
static inline undefined4 * Part_b_DllShinkaDemo_00001688(undefined4 *param_1, int param_2, undefined4 param_9) {
    sub_DllShinkaDemo_000022A4(param_1,param_2,param_9,param_1 + 0x15);
    return param_1;
}
//! DllShinkaDemo:0x00001688 sub_DllShinkaDemo_00001688
extern "C" undefined4 * sub_DllShinkaDemo_00001688(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 *param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9, undefined1 param_10,undefined1 param_11)
{
    undefined4* param_6_c13;
    undefined1 param_11_c2 = param_11;
    undefined1 param_11_c = param_11_c2;
    undefined4 uVar1;
    undefined4 uVar2;
    param_1[1] = param_2;
    *(const void **)&(*param_1) = data_DllShinkaDemo_000042D8;
    param_1[2] = param_3;
    param_1[3] = param_4;
    param_1[4] = param_5;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[0x1f] = param_7;
    *(undefined2 *)(param_1 + 0x20) = param_8;
    *(undefined1 *)((int)param_1 + 0x82) = param_10;
    *(undefined1 *)((int)param_1 + 0x83) = param_11_c;
    sub_DllShinkaDemo_00000498(param_3,*(undefined4 *)(param_2 + 0x10));
    sub_DllShinkaDemo_000004A0(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
    sub_DllShinkaDemo_000004A8(param_1[2],*(undefined4 *)(param_2 + 0x10));
    sub_DllShinkaDemo_000004B0(param_1[2],1);
    sub_DllShinkaDemo_0000143C(param_1,param_2);
    sub_DllShinkaDemo_00000E68(param_1,param_1[3],param_2);
    sub_DllShinkaDemo_000025A4(param_1,param_2);
    param_1[0x11] = 2;
    param_1[0xb] = 0;
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(f32 *)(param_1 + 0x22) = 0.4f;
    *(undefined1 *)(param_1 + 0x21) = 0;
    *(undefined1 *)((int)param_1 + 0x85) = 0;
    param_6_c13 = param_6;
    uVar1 = param_6_c13[1];
    uVar2 = param_6_c13[2];
    param_1[0x15] = *param_6_c13;
    param_1[0x16] = uVar1;
    param_1[0x17] = uVar2;
    uVar1 = param_6[4];
    uVar2 = param_6[5];
    param_1[0x18] = param_6[3];
    param_1[0x19] = uVar1;
    param_1[0x1a] = uVar2;
    return Part_b_DllShinkaDemo_00001688(param_1, param_2, param_9);
}

