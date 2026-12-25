//! 0x00540800 sub_main_00540800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00540800(uint param_1,u8 *param_2,uint param_3,uint param_4)
{
  uint uVar1;
  uint ir_r12;
  
  uVar1 = (ir_r12 | param_1 << 0x18 | param_4) ^ param_3;
  *(uint *)(param_2 + 0xc) = uVar1;
  return uVar1;
}

