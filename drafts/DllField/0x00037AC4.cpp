//! DllField:0x00037AC4 sub_DllField_00037AC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001DF8(u8 *);
extern "C" void sub_DllField_00037AC4(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_DllField_00001DF8(param_1 + 0x10);
  *(undefined4 *)(iVar1 + -8) = 0xffffffff;
  *(undefined4 *)(iVar1 + -0xc) = 8;
  *(undefined4 *)(iVar1 + -0x10) = 0xffff;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x164) = 0;
  return;
}

