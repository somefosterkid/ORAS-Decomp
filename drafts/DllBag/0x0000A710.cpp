//! DllBag:0x0000A710 sub_DllBag_0000A710
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_000001D0(...);
extern "C" int sub_DllBag_000001D8(int, int, int, int, int);
extern "C" int sub_DllBag_000006D8(int, int, int, int, int, int);
extern "C" void sub_DllBag_0000BF74(int param_1,int param_2);
extern u8 data_DllBag_00015400[];
//! DllBag:0x0000A710 sub_DllBag_0000A710
extern "C" void sub_DllBag_0000A710(int param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 param_5)
{
    int param_1_c27;
  undefined4 param_5_l = param_5;
    undefined4 param_2_c79 = param_2;
    undefined4 auStack_30 [5];
    *(s64 *)((u8 *)(auStack_30) + 0x0) = *(s64 *)((u8 *)(data_DllBag_00015400) + 0x27C);
    undefined4 uVar1;
    *(s64 *)((u8 *)(auStack_30) + 0x8) = *(s64 *)((u8 *)(data_DllBag_00015400) + 0x284);
    param_1_c27 = param_1;
    int param_1_c27_l = param_1_c27;
    int param_1_c27_t94 = param_1_c27_l;
    sub_DllBag_000006D8(*(undefined4 *)(param_1_c27_t94 + 8),1,param_5_l,3,0,1);
    uVar1 = auStack_30[param_3];
    sub_DllBag_0000BF74(param_1_c27_l,1);
    undefined4 param_4_t68 = param_4;
    int h1 = param_1_c27_l;
    undefined4 a_25 = param_2_c79;
    sub_DllBag_000001D0(*(undefined4 *)((u32)h1 + 8),0,param_4_t68,param_5_l);
    sub_DllBag_000001D8(*(undefined4 *)(h1 + 8),2,0x27,uVar1,a_25);
    return;
}

