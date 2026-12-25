//@flags: O2
//! 0x0017337C sub_main_0017337C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00184910(int param_1);
extern "C" void sub_main_0017337C(u8 *param_1,uint param_2)
{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    if (param_2 < 10) {
      param_2 = 10;
    }
    iVar1 = sub_main_00184910(param_2);
    *(int *)(param_1 + 0xc) = iVar1;
    iVar1 = iVar1 + param_2;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0x14) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  return;
}

