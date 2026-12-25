//! 0x0029F924 sub_main_0029F924
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005DA5B4;
//! 0x0029F924 sub_main_0029F924
extern "C" void sub_main_0029F924(undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[1] = 1;
  uVar1 = data_005DA5B4;
  *(undefined1 *)(param_1 + 2) = 0;
  undefined4 uVar1_t5 = uVar1;
  *param_1 = uVar1_t5;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

