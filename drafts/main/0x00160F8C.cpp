//! 0x00160F8C sub_main_00160F8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D5CE0[];
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_00160F8C(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_005D5CE0);
  iVar1 = sub_main_0018627C(param_1 + 4);
  iVar1 = sub_main_0018627C(iVar1 + -0xc);
  return iVar1 + -4;
}

