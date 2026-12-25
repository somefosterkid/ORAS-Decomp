//! 0x0050EE5C sub_main_0050EE5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C1D18(int, int, int, int);
extern "C" uint sub_main_001D1EB0(int);
extern "C" uint sub_main_0050EE5C(void)
{
  uint uVar1;
  
  uVar1 = sub_main_001D1EB0(0x30);
  if (uVar1 != 0) {
    sub_main_001C1D18(uVar1,0,0, 0);
    *(uint *)(uVar1 + 0xc) = *(uint *)(uVar1 + 0xc) | 1;
  }
  return uVar1;
}

