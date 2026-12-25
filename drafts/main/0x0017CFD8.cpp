//! 0x0017CFD8 sub_main_0017CFD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0017CFD8(s32 unused2, s32 unused1, s32 unused, uint *param_1, uint *param_2, uint param_3)
{
  bool bVar1;
  int iVar2;
  uint iVar3;
  uint uVar4;
  
  bVar1 = false;
  iVar2 = 0;
  if (param_3 != 0xffffffff) {
    uVar4 = 0;
    iVar3 = param_3 + 1;
    do {
      if (((*param_1 & 1 << (uVar4 & 0xff)) != 0) && (iVar2 = iVar2 + 1, uVar4 == param_3)) {
        bVar1 = true;
      }
      iVar3 = iVar3 + -1;
      uVar4 = uVar4 + 1;
    } while (iVar3 != 0);
    if (!bVar1) {
      return 0;
    }
  }
  if (iVar2 == 0) {
    return 0;
  }
  *param_2 = param_1[iVar2];
  return 1;
}

