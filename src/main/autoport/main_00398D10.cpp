//! 0x00398F9C sub_main_00398F9C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00398F9C(u8 *param_1,int param_2,int param_3)

{
  u8 *iVar1;
  
  iVar1 = *(u8 **)(param_1 + 0x6c) + param_2 * 0x174;
  *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) & 0xfffffff | param_3 << 0x1c | 4;
  *(uint *)(iVar1 + 0xf4) = *(uint *)(iVar1 + 0xf4) | 1;
  return;
}

