//@flags: fpreg
//! 0x001611F4 sub_main_001611F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001797E4(...);
//! 0x001611F4 sub_main_001611F4
extern "C" void sub_main_001611F4(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  short sStack_10;
  u16 sVar1;
  undefined2 uStack_e;
  
  sVar1 = (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0x10)) ? 0 : (short)*(int *)(param_2 + 0x14) - (short)*(int *)(param_2 + 0x10);
  sStack_10 = ((u32)((short)((uint)param_4 >> 0x10)) << 16 | (u32)(u16)(sVar1));
  sub_main_001797E4(param_1,&sStack_10,2);
  if (*(int *)(param_2 + 0x14) != *(int *)(param_2 + 0x10)) {
    sub_main_001797E4(param_1);
  }
  return;
}

