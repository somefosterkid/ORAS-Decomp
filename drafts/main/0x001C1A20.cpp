//@flags: O2
//! 0x001C1A20 sub_main_001C1A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1DC8(...);
//! 0x001C1A20 sub_main_001C1A20
extern "C" void sub_main_001C1A20(undefined4 *param_1)
{
  int k38 = 4;
  uint a0;
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[1]; uVar1 = uVar1 + 1) {
      iVar2 = uVar1 * 0x34 + k38;
      a0 = *(uint *)(param_1[2] + iVar2);
      if ((a0 != 0) && ((*(byte *)(param_1[2] + uVar1 * 0x34 + 0x26) & 1) != 0)) {
        sub_main_001D1DC8(a0);
        *(undefined4 *)(param_1[2] + iVar2) = 0;
      }
  }
  uVar1 = param_1[3];
  bVar3 = (uVar1 & 2) != 0;
  if (bVar3) {
    uVar1 = param_1[2];
  }
  if (bVar3 && uVar1 != 0) {
    sub_main_001D1DC8(uVar1);
    param_1[2] = 0;
  }
  *param_1 = 0;
  if ((param_1[3] & 1) != 0) {
    sub_main_001D1DC8((uint)param_1);
    return;
  }
  return;
}

