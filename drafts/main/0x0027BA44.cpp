//@flags: O2
//! 0x0027BA44 sub_main_0027BA44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D8990[];
extern "C" undefined4 * sub_main_0027BA44(undefined4 *param_1)
{
  *param_1 = ((int)data_005D8990);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))((int *)param_1[0x1c]);
  }
  *param_1 = ((int)data_005D6B90);
  param_1[1] = 0;
  return param_1;
}

