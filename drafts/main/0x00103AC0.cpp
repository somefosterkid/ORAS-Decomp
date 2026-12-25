//@flags: thumb5
//! 0x00103AC0 sub_main_00103AC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_003033BC(void);
extern "C" int sub_main_00303468(void);
extern "C" int sub_main_00103AC0(undefined4 param_1,int param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)sub_main_003033BC();
  if (param_2 < piVar1[1]) {
    return *piVar1 + param_2 * 8 + 4;
  }
  iVar2 = sub_main_00303468();
  return iVar2;
}

