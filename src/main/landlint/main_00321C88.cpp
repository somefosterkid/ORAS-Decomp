//@flags: O2
//! 0x00321C88 sub_main_00321C88
#include "types.h"
#include "proto/sub_main_00149E64.h"
#include "proto/sub_main_00320848.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00321C88(int *param_1,undefined4 param_2)
{
  int iVar1;
  
  iVar1 = sub_main_00320848(param_1 + 9);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*(u8 **)param_1 + 0x18))(param_1,param_2), iVar1 != 0)) {
    sub_main_00149E64(param_1 + 9,param_2,iVar1,1);
  }
  return iVar1;
}

