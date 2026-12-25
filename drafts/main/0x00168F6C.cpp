//@flags: O2
//! 0x00168F6C sub_main_00168F6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00168F6C sub_main_00168F6C
extern "C" undefined8 sub_main_00168F6C(uint param_1,uint param_2)
{
  uint param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1_c & 0xffff ^ param_1_c >> 0x10;
  if (0x10 <= (param_2 & 0xffff ^ uVar2 ^ param_2 >> 0x10)) {
    param_2 = param_2 & 0xffff;
    uint param_2_t68 = param_2;
    uVar1 = param_1_c ^ param_1_c >> 0x10 ^ param_2_t68;
    uVar2 = uVar2 ^ uVar1 & 0xffff;
    if (0x10 <= (param_2 ^ uVar2)) {
      uVar2 = 0;
    }
    return ((ulonglong)(uVar2) << 32 | (ulonglong)(u32)(param_2 | uVar1 << 0x10));
  }
  return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(param_2));
}

