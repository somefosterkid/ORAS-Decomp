//! 0x00240510 sub_main_00240510
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0023FB38(...);
extern "C" int sub_main_0024055C(...);
extern "C" undefined4 sub_main_00240510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = sub_main_0024055C();
  if (iVar1 != 0) {
    uVar2 = sub_main_0023FB38(param_1,iVar1,param_3,param_4);
  }
  return uVar2;
}

