//! 0x004339FC sub_main_004339FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E0114[];
extern "C" int _ZdaPv(...);
extern "C" undefined4 * sub_main_004339FC(undefined4 *param_1)
{
  *param_1 = ((int)data_005E0114);
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_1[4] != 0) {
    _ZdaPv();
    param_1[4] = 0;
  }
  return param_1;
}

