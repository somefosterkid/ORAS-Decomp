//! 0x002A59C8 sub_main_002A59C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017330C(int param_1, s32);
//! 0x002A59C8 sub_main_002A59C8
extern "C" void sub_main_002A59C8(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  u8 param_1_t8 = param_1;
  *(undefined4 *)(param_1_t8 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (3 < (uint)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x18))) {
    *(undefined4 *)(iVar1 + 0x10) = 4;
  }
  int a_72 = param_1;
  sub_main_0017330C(a_72, 4);
  if (3 < *(uint *)(*(int *)(param_1 + 8) + 0x10)) {
    *(undefined4 *)(param_1 + 0xc) = 4;
  }
  return;
}

