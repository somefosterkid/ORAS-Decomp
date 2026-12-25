//@flags: fpregO2
//! 0x002BD7CC sub_main_002BD7CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
extern "C" undefined2 sub_main_002BD7CC(u8 *param_1)
{
  undefined2 uVar1;
  uint uVar2;
  u8 *iVar3;
  
  iVar3 = param_1 + 0x160;
  sub_main_002C25B4(iVar3);
  uVar2 = 0;
  do {
    if (*(short *)(param_1 + uVar2 * 0x18 + 0x40) == 1) {
      uVar1 = *(undefined2 *)(param_1 + uVar2 * 0x18 + 0x42);
      sub_main_002C2640(iVar3);
      return uVar1;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xc);
  sub_main_002C2640(iVar3);
  return 0;
}

