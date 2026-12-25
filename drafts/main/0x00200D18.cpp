//! 0x00200D18 sub_main_00200D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(undefined4 *, int param_2, undefined4 param_3);
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" undefined8 sub_main_00200D18(void)
{
  int iVar1;
  undefined4 auStack_10[2];
  
  auStack_10[0] = 0;
  auStack_10[1] = 0;
  iVar1 = sub_main_00124A10(auStack_10,8,0x90000);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x200b58);
  }
  return ((ulonglong)(auStack_10[1]) << 32 | (ulonglong)(u32)(auStack_10[0]));
}

