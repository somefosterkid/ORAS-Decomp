//@flags: thumb5Os
//! 0x00103BD8 sub_main_00103BD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00303690(int);
extern "C" undefined2 * sub_main_00103BD8(s32 unused, undefined4 param_1, uint param_2, undefined2 *param_3, undefined2 *param_4)
{
  uint uVar1;
  
  while ((param_3 != param_4 && (uVar1 = sub_main_00303690(*param_3), (uVar1 & param_2) == 0))) {
    param_3 = param_3 + 1;
  }
  return param_3;
}

