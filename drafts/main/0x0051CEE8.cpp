//@flags: O2
//! 0x0051CEE8 sub_main_0051CEE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_main_0051CC48(int);
extern "C" bool sub_main_0051CEE8(undefined4 param_1,int param_2)
{
  undefined4 uVar1;
  
  if (param_2 != 0x39) {
    if (param_2 < 0x3a) {
      if ((param_2 != 0x32 && param_2 != 0x36) && (param_2 != 0x38)) {
LAB_0051cd24:
        return sub_main_0051CC48(param_1);
      }
    }
    else if ((param_2 != 0x3a && param_2 != 0x3b) && (param_2 != 0x2712)) goto LAB_0051cd24;
  }
  return 0;
}

