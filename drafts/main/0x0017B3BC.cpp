//! 0x0017B3BC sub_main_0017B3BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DC62C[];
extern "C" undefined4 sub_main_00145D88(...);
extern "C" void sub_main_00170414(...);
extern "C" undefined4 * sub_main_0017B3BC(undefined4 *param_1)
{
  *param_1 = ((int)data_005DC62C);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  sub_main_00145D88(param_1 + 3,1);
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  sub_main_00170414(param_1 + 3);
  return param_1;
}

