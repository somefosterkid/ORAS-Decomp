//@flags: fpreg
//! DllBattle:0x0005A718 sub_DllBattle_0005A718
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000001A8(...);
extern "C" undefined4 sub_DllBattle_00000998(...);
extern "C" int sub_DllBattle_000009A0(...);
extern "C" int sub_DllBattle_00000A30(...);
extern "C" void sub_DllBattle_0005E9F0(undefined4 param_1,undefined4 param_2);
//! DllBattle:0x0005A718 sub_DllBattle_0005A718
extern "C" void sub_DllBattle_0005A718(u8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
    undefined4 param_3_in;
    undefined4 uVar2_t23;
    u8 * param_1_l = param_1;
    uint param_2_l = param_2;
    undefined4 param_3_l = param_3;
    undefined4 param_4_l = param_4;
    undefined4 param_5_l = param_5;
    undefined4 param_4_c = param_4_l;
    uint a0;
    undefined4 uVar1;
    undefined4 uVar2;
    a0 = *(uint *)(*(int *)(param_1_l + 4) + 0x1e0);
    uVar1 = *(undefined4 *)(*(int *)(param_1_l + 4) + 0x1e4);
    sub_DllBattle_0005E9F0(a0,param_2_l & 0xffff);
    uVar2 = *(undefined4 *)(*(int *)(param_1_l + 4) + 0x1e8);
    undefined4 uVar2_in = uVar2;
    uVar2_t23 = uVar2_in;
    undefined4 uVar1_in = uVar1;
    undefined4 param_5_in = param_5_l;
    sub_DllBattle_00000A30(uVar2_t23,1,param_4_c,param_5_in,0,1);
    param_3_in = param_3_l;
    uint a0_t28 = a0;
    undefined4 uVar1_t16 = uVar1_in;
    uint a_90 = a0_t28;
    sub_DllBattle_000001A8(uVar2,uVar1_t16,a_90);
    uVar2 = sub_DllBattle_00000998(*(undefined4 *)(param_1_l + 0x18),param_3_in);
    sub_DllBattle_000009A0(uVar2,uVar1_in,0xffffffff);
    return;
}

