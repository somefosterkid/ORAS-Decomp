//@flags: thumbOs
//! 0x00102E30 sub_main_00102E30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" ushort * sub_main_00102E30(ushort *param_1,uint param_2)
{
  uint uVar1;
  
  for (; (uVar1 = (uint)*param_1, uVar1 != 0 && (uVar1 != param_2)); param_1 = param_1 + 1) {
  }
  if (uVar1 != param_2) {
    param_1 = (ushort *)0x0;
  }
  return param_1;
}

