//@flags: thumbOs
//! 0x00102E08 sub_main_00102E08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_00102E08(ushort *param_1,ushort *param_2,int param_3)
{
  uint uVar1;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = (uint)*param_1;
    if ((uVar1 == 0) || (uVar1 != *param_2)) break;
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return uVar1 - *param_2;
}

