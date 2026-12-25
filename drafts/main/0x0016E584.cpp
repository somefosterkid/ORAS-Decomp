//@flags: O2
//! 0x0016E584 sub_main_0016E584
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00616D9C[];
extern "C" void sub_main_0016E584(int param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *data_00616D9C + (param_2 & 0x1ff) * 4;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    *(int *)(iVar1 + 0x10) = param_1;
  }
  else if (param_2 < *(uint *)(iVar2 + 8)) {
    *(int *)(param_1 + 0xc) = iVar2;
    *(int *)(iVar1 + 0x10) = param_1;
  }
  else {
    for (iVar1 = *(int *)(iVar2 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      if (param_2 < *(uint *)(iVar1 + 8)) {
        *(int *)(iVar2 + 0xc) = param_1;
        *(int *)(param_1 + 0xc) = iVar1;
        if (iVar1 != 0) {
          return;
        }
        break;
      }
      iVar2 = iVar1;
    }
    *(int *)(iVar2 + 0xc) = param_1;
  }
  return;
}

