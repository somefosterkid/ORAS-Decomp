//@flags: thumb5Os
//! 0x00103CA0 sub_main_00103CA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_main_003034A8(int);
extern "C" undefined2 * sub_main_00103CA0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)
{
  undefined2 uVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    uVar1 = sub_main_003034A8(*param_2);
    *param_4 = uVar1;
    param_4 = param_4 + 1;
  }
  return param_3;
}

