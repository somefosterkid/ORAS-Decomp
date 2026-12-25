//@flags: fpreg
//! 0x001FAF94 sub_main_001FAF94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001FB02C(...);
extern "C" undefined4 sub_main_001FAF94(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4, undefined4 *param_5)
{
  undefined4 param_3_c = param_3;
  undefined4 param_2_c2 = param_2;
  undefined4 param_2_c = param_2_c2;
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_1c [2];
  byte bStack_1a;
  byte bStack_19;
  
  auStack_1c[0] = 0xa5;
  sub_main_001FB02C(param_1,param_2_c,auStack_1c,4,0);
  if ((bStack_1a & 0x40) == 0) {
    uVar2 = bStack_1a & 0x3f;
  }
  else {
    uVar2 = (uint)bStack_19 | (bStack_1a & 0x3f) << 8;
  }
  if (param_4 < uVar2) {
    uVar1 = 0xc8610c0f;
  }
  else {
    if ((bStack_1a & 0x40) == 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
    uVar1 = sub_main_001FB02C(param_1,param_2_c,param_3_c,uVar2,uVar1);
    *param_5 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

