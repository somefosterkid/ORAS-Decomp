//@flags: O2
//! 0x002505D8 sub_main_002505D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D50E0[];
extern u8 data_005D6C50[];
//! 0x002505D8 sub_main_002505D8
extern "C" void sub_main_002505D8(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = ((int)data_005D6C50);
  uVar1 = ((undefined4)data_005D50E0);
  *param_1 = ((int)data_005D6C50);
  param_1[3] = 0;
  param_1[2] = uVar1;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 2;
  param_1[0xb] = 0;
  param_1[10] = uVar1;
  param_1[0xc] = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 2;
  param_1[0x13] = 0;
  param_1[0x12] = uVar1;
  param_1[0x14] = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 2;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 1) = 2;
  return;
}

