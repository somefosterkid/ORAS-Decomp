//! 0x005310EC sub_main_005310EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005310EC(u8 *param_1,int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8) + param_2 * 0x18;
  *(undefined1 *)(iVar1 + 4) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)(iVar1 + 5) = *(undefined1 *)(param_1 + 0x2d);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  return;
}

