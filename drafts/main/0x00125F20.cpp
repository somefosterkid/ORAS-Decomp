//! 0x00125F20 sub_main_00125F20
// fuzzy twin of 0x0019195C sub_main_0019195C (tools/g6/fuzzytwin.py, similarity 0.933)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00143F90(...);
extern "C" void sub_main_00125F20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  sub_main_00143F90(param_1,param_2,param_3,&uStack_4);
  return;
}