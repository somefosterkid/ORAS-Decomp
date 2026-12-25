//! 0x0056E2C4 sub_main_0056E2C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0056E2C4(s32 unused2, s32 unused1, s32 unused, int *param_1, u8 *param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_2 + 0x10);
  iVar4 = iVar3;
  if (*(int *)(iVar3 + 4) != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    do {
      if ((*(uint *)(iVar1 + 0x10) < *param_3) ||
         ((*(uint *)(iVar1 + 0x10) <= *param_3 && (*(uint *)(iVar1 + 0x14) < param_3[1])))) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar4 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  if (iVar4 != iVar3) {
    if ((*(uint *)(iVar4 + 0x10) <= *param_3) &&
       ((*(uint *)(iVar4 + 0x10) < *param_3 || (*(uint *)(iVar4 + 0x14) <= param_3[1])))) {
      *param_1 = iVar4;
      return;
    }
  }
  *param_1 = iVar3;
  return;
}

