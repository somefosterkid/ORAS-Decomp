//! 0x0022D544 sub_main_0022D544
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00206998(...);
extern "C" void sub_main_002069D8(...);
extern "C" int sub_main_0022D544(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  
  iVar1 = sub_main_00206998(param_1 + 4);
  sub_main_002069D8(iVar1,param_2);
  return iVar1 + -4;
}

