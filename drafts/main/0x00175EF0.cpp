//! 0x00175EF0 sub_main_00175EF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00175EF0(int param_1,uint param_2,int param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 >> 1 != 0) {
    do {
      ushort *puVar2;
      puVar2 = (ushort *)(param_1 + uVar1 * 2);
      uVar1 = uVar1 + 1;
      param_3 = param_3 * 0x41c64e6d + 0x6073;
      *puVar2 = *puVar2 ^ (ushort)((uint)param_3 >> 0x10);
    } while (uVar1 < param_2 >> 1);
    return;
  }
  return;
}

