//@flags: O1
//! DllField:0x00068450 sub_DllField_00068450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x00068450 sub_DllField_00068450
extern "C" int sub_DllField_00068450(u8 *param_1,int param_2)
{
  int param_2_c = param_2;
  s32 iVar1;
  
  if ((0xa4 < param_2_c - 8U) ||
     (iVar1 = *(int *)(param_1 + 4) + ((param_2_c & 0xffff) + -8) * 0x4c, *(int *)(iVar1 + 0x3c) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

