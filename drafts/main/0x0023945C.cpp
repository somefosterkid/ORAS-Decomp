//@flags: O2
//! 0x0023945C sub_main_0023945C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6524[];
extern u8 data_005DA780[];
extern "C" void sub_main_002391D8(undefined4 *);
extern "C" void sub_main_002392E0(undefined4 *, int);
extern "C" undefined4 * sub_main_0023945C(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  
  *param_1 = ((int)data_005D6524);
  uVar1 = ((undefined4)data_005DA780);
  param_1[4] = 0;
  param_1[1] = param_2;
  param_1[2] = uVar1;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[10] = 0;
  sub_main_002392E0(param_1,param_3);
  sub_main_002391D8(param_1);
  return param_1;
}

