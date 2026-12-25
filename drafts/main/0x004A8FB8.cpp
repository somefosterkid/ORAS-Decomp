//@flags: O2
//! 0x004A8FB8 sub_main_004A8FB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint * sub_main_004A8FB8(u8 *param_1,uint *param_2,int param_3)
{
  uint *puVar1;
  
  if (param_3 != 0) {
    *param_2 = 0;
    param_2[1] = 0x200080;
    puVar1 = param_2 + 3;
    param_2[2] = 0;
    *puVar1 = 0;
    param_2 = param_2 + 4;
  }
  *param_2 = (uint)(*(char *)(param_1 + 0x1c) != '\x05') |
             (uint)(*(char *)(param_1 + 0x58) != '\0') << 1 |
             (uint)(*(char *)(param_1 + 0x7c) != '\0') << 2 | (uint)*(byte *)(param_1 + 0xa1) << 8 |
             (uint)(*(char *)(param_1 + 0xa0) != '\0') << 10 |
             (uint)(*(char *)(param_1 + 0x7d) != '\0') << 0xd | 0x11000;
  param_2[1] = 0xf0080;
  return param_2 + 2;
}

