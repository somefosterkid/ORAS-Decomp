//@flags: O2
//! 0x004E9E7C sub_main_004E9E7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004E9E7C(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    uVar3 = uVar2 & 0xffff;
    uVar2 = uVar2 + 1;
    if (*(short *)(param_1 + uVar3 * 2 + 0xe) != 0) {
      iVar1 = iVar1 + 1;
    }
  } while (uVar2 < 4);
  return iVar1;
}

