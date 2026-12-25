//! 0x00112ACC sub_main_00112ACC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DEDC0[];
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined4 * sub_main_00112ACC(undefined4 *param_1)
{
  *param_1 = ((int)data_005DEDC0);
  sub_main_003016E0(param_1 + 1,0x54);
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined2 *)(param_1 + 2) = 0;
  return param_1;
}

