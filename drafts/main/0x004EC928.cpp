//! 0x004EC928 sub_main_004EC928
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004EC928(u8 *param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  u8 * param_1_l = param_1;
  int param_3_l = param_3;
  
  int kHeld0 = 0;
  if (param_2 == kHeld0) {
    iVar1 = *(int *)(param_1_l + 8);
    iVar2 = *(int *)(iVar1 + 4);
  }
  else {
    if (param_2 != 1) {
      return kHeld0;
    }
    iVar1 = *(int *)(param_1_l + 8);
    iVar2 = *(int *)(iVar1 + 8);
  }
  iVar1 = iVar1 + iVar2;
  *param_4 = *(int *)(iVar1 + param_3_l * 4) + iVar1;
  iVar1 = iVar1 + *(int *)(iVar1 + param_3_l * 4 + 4);
  *param_5 = iVar1;
  return iVar1 - *param_4;
}

