//! 0x002DFB00 sub_main_002DFB00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002DF9DC(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,int param_6);
extern "C" void sub_main_002DFB00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  sub_main_002DF9DC(param_1,0,param_2,0,param_3,param_4);
  return;
}

