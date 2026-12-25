//@flags: O2
//! 0x004A7B1C sub_main_004A7B1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004A7B1C(u8 *param_1, int *param_2)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1_c + 8);
  uVar1 = *(uint *)(param_1_c + 0x10);
  param_2[1] = *(int *)(param_1_c + 0x14) - *(int *)(param_1_c + 0xc) - (uint)(uVar1 < uVar2);
  *param_2 = uVar1 - uVar2;
  return 0;
}

