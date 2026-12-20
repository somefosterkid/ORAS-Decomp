//! 0x0034B7C0 sub_main_0034B7C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0034CB64(int param_1);
extern "C" void sub_main_0034B7C0(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  
  for (uVar1 = 0; uVar1 < **(uint **)(param_1 + 8); uVar1 = uVar1 + 1) {
      iVar2 = *(int *)(*(u8 **)(param_1 + 4) + uVar1 * 4);
      sub_main_0034CB64(iVar2);
      *(undefined1 *)(iVar2 + 0x47) = 0;
  }
  return;
}

