//! 0x00143604 sub_main_00143604
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00143604 sub_main_00143604
extern "C" void sub_main_00143604(byte *param_1,u16 *param_2,uint param_3)
{
  u16 sVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    do {
      uVar2 = ~(uint)*param_1;
      sVar1 = (u16)((uVar2 & 0xf) * 8 + 0x84 << ((uVar2 & 0x70) >> 4));
      param_1 = param_1 + 1;
      if (!((uVar2 & 0x80) == 0)) {
        sVar1 = 0x84 - sVar1;
      } else {
        sVar1 = sVar1 + -0x84;
      }
      param_3 = param_3 + -1;
      *param_2 = sVar1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
    return;
  }
  return;
}

