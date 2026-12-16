//! 0x00464974 sub_main_00464974
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00464974 sub_main_00464974
extern "C" void sub_main_00464974(u8 *param_1,uint param_2)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  if (0x5a0 < uVar2) {
    uVar2 = 0x5a0;
  }
  *(uint *)(param_1 + 0x30) = uVar2;
  if (uVar2 < param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = uVar2 - param_2;
  }
  *(uint *)(param_1 + 0x30) = uVar2;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}

