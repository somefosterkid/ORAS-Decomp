//! 0x00200D8C sub_main_00200D8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(...);
extern "C" uint sub_main_00200D8C(void)
{
  int iVar1;
  uint auStack_c8 [49];
  
  iVar1 = sub_main_00124A10(auStack_c8,0xc0,0xc0000);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x200bc0);
  }
  return (auStack_c8[0] & 0x10) >> 4;
}

