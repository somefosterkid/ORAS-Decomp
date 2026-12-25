extern char data_DllLiveCup_0000C13C[];
//! DllLiveCup:0x00006200 sub_DllLiveCup_00006200
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000578(...);
//! DllLiveCup:0x00006200 sub_DllLiveCup_00006200
extern "C" int sub_DllLiveCup_00006200(undefined4 *param_1)
{
  int k80 = 0xbebc;
  u32 iVar1;
  
  *param_1 = 0xbebc;
  param_1[0x13] = 0xbee8;
  iVar1 = sub_DllLiveCup_00000578(param_1 + 0x1e);
  *(void **)((undefined4 *)(iVar1 + -0x78)) = data_DllLiveCup_0000C13C;
  iVar1 = sub_DllLiveCup_00000578(iVar1 + -0x38);
  return iVar1 + -0x40;
}

