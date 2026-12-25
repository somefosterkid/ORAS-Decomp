//@flags: fpreg
//! 0x00421D34 sub_main_00421D34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014643C(undefined4 *param_1, s32);
//! 0x00421D34 sub_main_00421D34
extern "C" void sub_main_00421D34(u8 *param_1,undefined4 param_2)
{
  u8* param_1_c1 = param_1;
  undefined4 uStack_c;
  
  *(undefined4 *)(param_1_c1 + 0x10) = param_2;
  *(undefined1 *)(param_1_c1 + 0x15) = 0;
  *(undefined1 *)(param_1_c1 + 0x14) = 0;
  {
    undefined4 uStack_10[3];
    sub_main_0014643C(&uStack_10[0], param_2);
    *(undefined4 *)(param_1_c1 + 8) = uStack_10[0];
  }
  *(undefined4 *)(param_1_c1 + 0xc) = uStack_c;
  *(undefined1 *)(param_1_c1 + 0x15) = 1;
  return;
}

