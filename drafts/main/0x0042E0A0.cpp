//! 0x0042E0A0 sub_main_0042E0A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C81F4(...);
extern "C" int sub_main_002C83E4(...);
extern "C" void sub_main_002C8A3C(...);
extern "C" bool sub_main_0042E0A0(undefined4 param_1,undefined4 param_2)
{
  int iVar1;
  undefined1 auStack_20 [24];
  
  sub_main_002C8A3C(auStack_20);
  iVar1 = sub_main_002C81F4(auStack_20,param_2);
  if (iVar1 < 0) {
    return true;
  }
  iVar1 = sub_main_002C83E4(auStack_20);
  return iVar1 != 0;
}

