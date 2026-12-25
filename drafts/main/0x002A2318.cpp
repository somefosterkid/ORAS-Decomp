//! 0x002A2318 sub_main_002A2318
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001799A8(undefined4 *);
extern undefined4 data_005DA7C0;
extern "C" undefined4 * sub_main_002A2318(undefined4 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[1] = 1;
  uVar1 = data_005DA7C0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = uVar1;
  param_1[4] = 0;
  param_1[5] = param_2;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  uVar1 = sub_main_001799A8(param_1);
  param_1[3] = uVar1;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  return param_1;
}

