//@flags: O1
//! 0x002ADF5C sub_main_002ADF5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0013E92C(...);
extern "C" uint sub_main_0013E9F4(...);
extern "C" uint sub_main_0013EA50(...);
extern "C" uint sub_main_0013EAC0(...);
extern "C" uint sub_main_0016AC28(...);
extern "C" uint * sub_main_002ADF5C(uint *param_1,undefined4 param_2)
{
  uint uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = sub_main_0016AC28(param_2);
  param_1[1] = param_1[1] & 0xffffff00 | uVar1 >> 6 & 0xff;
  *param_1 = *param_1 & 0x3ffffff | uVar1 << 0x1a;
  uVar1 = sub_main_0013E9F4(param_2);
  *param_1 = (uVar1 & 0xf) << 0x16 | *param_1 & 0xfc3fffff;
  param_1[1] = param_1[1];
  uVar1 = sub_main_0013E92C(param_2, *(u32 *)((u8 *)param_1 + 0x4), 0);
  *param_1 = (uVar1 & 0x1f) << 0x11 | *param_1 & 0xffc1ffff;
  param_1[1] = param_1[1];
  uVar1 = sub_main_0013E92C(param_2, *(u32 *)((u8 *)param_1 + 0x4), 0);
  *param_1 = (uVar1 & 0x1f) << 0xc | *param_1 & 0xfffe0fff;
  param_1[1] = param_1[1];
  uVar1 = sub_main_0013EA50(param_2, *(u32 *)((u8 *)param_1 + 0x4), 0);
  *param_1 = (uVar1 & 0x3f) << 6 | *param_1 & 0xfffff03f;
  param_1[1] = param_1[1];
  uVar1 = sub_main_0013EAC0(param_2, *(u32 *)((u8 *)param_1 + 0x4), 0);
  param_1[1] = param_1[1];
  *param_1 = *param_1 & 0xffffffc0 | uVar1 & 0x3f;
  return param_1;
}

