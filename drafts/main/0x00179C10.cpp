//! 0x00179C10 sub_main_00179C10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001733E4(int param_1,undefined4 param_2,uint param_3);
extern "C" int sub_main_00179C10(s32 unused, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_2 != param_1) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0x14) = iVar1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    iVar1 = *(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x14) == iVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x14) - iVar1;
    }
    sub_main_001733E4(param_1,iVar1,iVar2);
    return param_1;
  }
  return param_1;
}

