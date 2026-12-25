//@flags: O2
//! 0x00114B0C sub_main_00114B0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E0438[];
extern "C" void sub_main_00114B0C(undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = ((undefined4)data_005E0438);
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x12] = 0;
  *param_1 = uVar1;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  return;
}

