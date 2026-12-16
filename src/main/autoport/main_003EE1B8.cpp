//@flags: fpreg
//! 0x003EE524 sub_main_003EE524
#include "types.h"
#include "proto/sub_main_00404254.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003D612C(...);
extern "C" void sub_main_003EE524(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined1 param_8)
{
  sub_main_003D612C(param_1 + 0x54, param_2);
  *(undefined1 *)(param_1 + 0x94) = param_6;
  *(undefined1 *)(param_1 + 0x96) = 1;
  *(undefined1 *)(param_1 + 0x90) = 0;
  sub_main_00404254(param_1 + 0x1c,param_3,param_5,param_4);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = param_7;
  *(undefined1 *)(param_1 + 0xdc) = param_8;
  return;
}

