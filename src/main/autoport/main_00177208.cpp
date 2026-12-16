//! 0x00177208 sub_main_00177208
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00177208 sub_main_00177208
extern "C" undefined1 sub_main_00177208(int param_1,uint param_2)
{
  undefined1 uVar1;
  uint param_2_c25 = param_2;
  
  if (!(param_2_c25 < *(byte *)(param_1 + 4))) {
    uVar1 = 0;
  } else {
    uVar1 = *(undefined1 *)(param_1 + param_2_c25 + 5);
  }
  return uVar1;
}

