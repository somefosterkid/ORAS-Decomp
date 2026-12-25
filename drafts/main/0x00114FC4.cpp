//@flags: O2
//! 0x00114FC4 sub_main_00114FC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E04E4[];
extern "C" void sub_main_00114FC4(undefined4 *param_1)
{
  *param_1 = ((int)data_005E04E4);
  param_1[7] = 0;
  ((undefined4 * *)param_1)[8] = param_1 + 8;
  param_1[1] = 0;
  ((undefined4 * *)param_1)[9] = param_1 + 8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}

