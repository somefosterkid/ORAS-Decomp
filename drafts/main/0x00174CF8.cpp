//@flags: O2
//! 0x00174CF8 sub_main_00174CF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_00174CF8(u8 *param_1,int param_2,int param_3)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_3 + param_2;
  uVar1 = param_2 + 0x1fU & 0xffffffe0;
  if (uVar1 <= uVar2) {
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0x10) = uVar2;
    *(uint *)(param_1 + 0x14) = uVar1;
  }
  return uVar1 <= uVar2;
}

