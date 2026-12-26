//@flags: O2
//! 0x00179774 sub_main_00179774
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA57C[];
extern "C" undefined4 * sub_main_00179774(undefined4 *param_1,undefined1 param_2,undefined1 *param_3)
{
  undefined4 uVar1;
  
  int kHeld0 = 0;
  param_1[1] = kHeld0;
  int kHeld1 = 1;
  param_1[1] = kHeld1;
  uVar1 = ((undefined4)data_005DA57C);
  *(undefined1 *)(param_1 + 2) = kHeld0;
  param_1[3] = kHeld0;
  *param_1 = uVar1;
  param_1[4] = kHeld0;
  param_1[7] = kHeld0;
  *(undefined1 *)(param_1 + 8) = param_2;
  { undefined1 *at_2 = (undefined1 *)((int)param_1 + 0x21); *at_2 = *param_3; }
  param_1[0xc] = kHeld0;
  param_1[0xd] = kHeld0;
  *(undefined1 *)((int)param_1 + 0x22) = kHeld0;
  param_1[9] = kHeld0;
  param_1[10] = kHeld0;
  param_1[6] = kHeld0;
  *(undefined1 *)((int)param_1 + 0x39) = kHeld0;
  *(undefined1 *)((int)param_1 + 0x3a) = kHeld0;
  *(undefined1 *)(param_1 + 5) = kHeld0;
  *(undefined1 *)(param_1 + 0xe) = kHeld1;
  return param_1;
}

