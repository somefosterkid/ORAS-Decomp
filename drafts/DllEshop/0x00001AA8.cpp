//@flags: O2
//! DllEshop:0x00001AA8 sub_DllEshop_00001AA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_00000240(...);
extern "C" int sub_DllEshop_00000350(...);
extern "C" int sub_DllEshop_00000358(...);
extern "C" undefined4 sub_DllEshop_00000360(...);
extern "C" int sub_DllEshop_00000368(...);
extern "C" void sub_DllEshop_00001AA8(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar2_c2;
  undefined4 uVar2_c;
  undefined4 auStack_20[4];
  
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  auStack_20[2] = 0;
  auStack_20[3] = 0x3f800000;
  sub_DllEshop_00000350(2,auStack_20);
  sub_DllEshop_00000358(2,8);
  sub_DllEshop_00000240(0x10078,0);
  uVar1 = sub_DllEshop_00000360(0x17);
  uVar2 = sub_DllEshop_00000360(0x16);
  uVar2_c2 = uVar2;
  uVar2_c = uVar2_c2;
  sub_DllEshop_00000368(param_1 + 0x28,uVar2_c,uVar1,0x176,0x400000,0x177,0x1000000);
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}

