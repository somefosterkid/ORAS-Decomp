//! 0x001CD08C sub_main_001CD08C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001CD08C(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint iVar4;
  
  uVar2 = 1;
  uVar1 = 2;
  uVar3 = 3;
  if (2 < (param_1 & 3)) {
    uVar2 = 3;
  }
  iVar4 = 0x1e;
  do {
    uVar1 = uVar1 * 2;
    uVar3 = uVar3 | uVar1;
    if (uVar1 < (param_1 * uVar2 & uVar3)) {
      uVar2 = uVar2 + uVar1;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return ~uVar2 + 1;
}

