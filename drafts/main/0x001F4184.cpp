//! 0x001F4184 sub_main_001F4184
// fuzzy twin of 0x001F45E0 sub_main_001F45E0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_001F7C00(...);
extern "C" undefined4 sub_main_001F4184(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int k64 = 8;
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined4 auStack_c[1];
  
  int k37 = k64;
  
  iVar1 = sub_main_001F7C00(param_1 + k37,auStack_c,param_2_c,param_3,param_4);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x1f4420);
  }
  return auStack_c[0];
}