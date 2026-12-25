//@flags: O2
//! 0x0011234C sub_main_0011234C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DE6D8[];
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined4 * sub_main_0011234C(undefined4 *param_1,undefined4 param_2)
{
  *param_1 = ((int)data_005DE6D8);
  param_1[0x1f] = 0;
  param_1[0x21] = param_2;
  param_1[0x22] = 0;
  sub_main_003016E0(param_1 + 1,0x78);
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  return param_1;
}

