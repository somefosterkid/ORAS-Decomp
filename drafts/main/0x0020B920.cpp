//@flags: fpreg
//! 0x0020B920 sub_main_0020B920
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *, int);
extern "C" int sub_main_00179A00(...);
static void sub_main_0020B920_body(u8 *param_1, undefined4 param_2, u8 k0) {
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  sub_main_00179A00(param_1 + 0x14, 0xE8BD8070);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  sub_main_00178848(&uStack_18, 0);
  *(undefined4 *)(param_1 + 8) = uStack_18;
  *(undefined4 *)(param_1 + 0xc) = uStack_14;
  *(undefined1 *)(param_1 + 0x10) = k0;
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}

extern "C" void sub_main_0020B920(u8 *param_1,undefined4 param_2) {
    sub_main_0020B920_body(param_1, param_2, 1);
}

