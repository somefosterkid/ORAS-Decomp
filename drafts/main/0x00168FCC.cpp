//! 0x00168FCC sub_main_00168FCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_00168FCC(uint param_1,uint param_2)
{
  uint param_2_c = param_2;
  uint uVar1;
  
  uVar1 = param_1 & 0xffff ^ param_1 >> 0x10;
  if ((uVar1 ^ param_2_c >> 0x10 ^ param_2_c & 0xffff) < 0x10) {
    param_2_c = param_2_c ^ 0x10000000;
    uVar1 = uVar1 ^ param_2_c >> 0x10;
    if ((param_2_c & 0xffff ^ uVar1) < 0x10) {
      uVar1 = 0;
    }
  }
  return ((ulonglong)(uVar1) << 32 | (ulonglong)(u32)(param_2_c));
}

