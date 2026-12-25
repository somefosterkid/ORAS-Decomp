//! 0x002DC93C sub_main_002DC93C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002DC93C(u8 *param_1)
{
  uint uVar1;
  uint uVar2;
  uint iVar3;
  
  uVar2 = 0;
  do {
    iVar3 = 4;
    uVar1 = uVar2;
    do {
      if ((uVar1 & 0x80) == 0) {
        uVar1 = uVar1 << 1;
      }
      else {
        uVar1 = uVar1 << 1 ^ 7;
      }
      if ((uVar1 & 0x80) == 0) {
        uVar1 = uVar1 << 1;
      }
      else {
        uVar1 = uVar1 << 1 ^ 7;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(char *)(param_1 + 1 + uVar2) = (char)uVar1;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}

