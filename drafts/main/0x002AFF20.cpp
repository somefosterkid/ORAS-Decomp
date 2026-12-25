//@flags: fpregO2
//! 0x002AFF20 sub_main_002AFF20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002AFBA0(...);
//! 0x002AFF20 sub_main_002AFF20
extern "C" undefined4 sub_main_002AFF20(s32 unused3, s32 unused2, s32 unused1, s32 unused, undefined4 param_1, u8 *param_2)
{
  undefined4 param_1_c = param_1;
  undefined4 uStack_10;
  
  uStack_10 = *(undefined4 *)(param_2 + 0x10);
  undefined4* a_97 = &uStack_10;
  sub_main_002AFBA0(param_1_c,a_97,0x20);
  if (*(int *)(param_2 + 0x10) != 0) {
    sub_main_002AFBA0(param_1_c,*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18),
                      *(int *)(param_2 + 0x10) << 3);
  }
  return param_1_c;
}

