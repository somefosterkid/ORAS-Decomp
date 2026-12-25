//! 0x002C8DFC sub_main_002C8DFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005DB1F4;
extern "C" void sub_main_002C8DFC(undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = data_005DB1F4;
  *param_1 = ((int)&data_005DB1F4);
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = uVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}

