//@flags: fpregO2
//! 0x0041F76C sub_main_0041F76C
#include "types.h"
extern "C" u64 sub_main_00354B68(s32 a0, u32 a1, s32 a2, s32 a3, s32 a4); // protovar: shared header include/main/sub_main_00354B68.h

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0041F76C(u8 *param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint param_2_c = param_2;
  uint uVar1;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 4) + param_2_c * 4 + 2), uVar1 != 0xffff)) {
    param_2_c = uVar1;
  }
  sub_main_00354B68(*(undefined4 *)(param_1 + 0xc),param_2_c,param_3,param_4,param_5);
  return;
}

