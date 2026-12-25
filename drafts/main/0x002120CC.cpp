//@flags: O2
//! 0x002120CC sub_main_002120CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001799A8(...);
extern undefined4 data_005D5754;
extern undefined4 data_0021212C;
extern "C" undefined4 * sub_main_002120CC(undefined4 *param_1,undefined4 param_2)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  
  param_1_c[1] = 0;
  param_1_c[1] = 1;
  uVar1 = data_005D5754;
  *(undefined1 *)(param_1_c + 2) = 0;
  *param_1_c = uVar1;
  param_1_c[4] = 0;
  param_1_c[5] = param_2;
  param_1_c[6] = 0;
  *(undefined1 *)(param_1_c + 7) = 4;
  uVar1 = sub_main_001799A8(param_1_c);
  param_1_c[3] = uVar1;
  *(undefined1 *)((int)param_1_c + 0x1d) = 0;
  *(undefined1 *)((int)param_1_c + 0x1e) = 0;
  uVar1 = data_0021212C;
  *param_1_c = uVar1;
  return param_1_c;
}

