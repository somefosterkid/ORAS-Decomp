//! 0x00403694 sub_main_00403694
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00403694(uint param_1,uint param_2)
{
  undefined4 uVar1;
  
  param_1 = param_1 >> 0x18;
  if (param_1 != 0x85) {
    param_2 = param_1;
  }
  if (param_1 != 0x85 && param_1 != 0x8a) {
    if (param_1 == 0x83 || param_1 == 0x88) {
      uVar1 = 2;
    }
    else if (param_1 == 0x82 || param_1 == 0x87) {
      uVar1 = 3;
    }
    else if (param_1 == 0x84 || param_2 == 0x89) {
      uVar1 = 0;
    }
    else {
      uVar1 = 9;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

