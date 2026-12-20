//! DllField:0x000DB29C sub_DllField_000DB29C
#include "types.h"
#include "proto/sub_DllField_00001F18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000D10(...);
extern "C" undefined4 sub_DllField_000DB29C(undefined4 param_1,undefined4 *param_2,undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  sub_DllField_00000D10(uVar2,param_3);
  iVar1 = sub_DllField_00001F18(uVar2,0x200);
  if ((iVar1 == 0) || (*(u16 *)(((u8 **)param_2)[2] + 8) != 0xf6 && *(u16 *)(((u8 **)param_2)[2] + 8) != 0xf4)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

