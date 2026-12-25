//@flags: thumb5Os
//! 0x00103DE2 sub_main_00103DE2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00103DE2(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4,int *param_5 ,int param_6,undefined1 *param_7,int *param_8)
{
  *param_5 = param_3;
  *param_8 = param_6;
  while (((undefined2 *)*param_5 != param_4 && ((undefined1 *)*param_8 != param_7))) {
    *(undefined1 *)*param_8 = (char)*(undefined2 *)*param_5;
    *param_5 = *param_5 + 2;
    *param_8 = *param_8 + 1;
  }
  return 0;
}

