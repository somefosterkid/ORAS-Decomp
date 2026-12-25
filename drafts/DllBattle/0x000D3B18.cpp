//@flags: O2
//! DllBattle:0x000D3B18 sub_DllBattle_000D3B18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattle_000D3B18(uint *param_1,uint param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 & 0xff | (param_2 & 0xff) << 8;
  uVar2 = uVar1 | uVar1 << 0x10;
  *param_1 = uVar2;
  param_1[1] = uVar2;
  *(short *)(param_1 + 2) = (short)uVar1;
  return;
}

