//@flags: thumb
//! 0x00102F0C sub_main_00102F0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_003E5BC8[];
extern u8 data_00102F2C[];
extern "C" void sub_main_00102F0C(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(data_00102F2C + 0x102f18);
  for (piVar1 = (int *)(data_003E5BC8 + 0x102f14); piVar1 != piVar2; piVar1 = piVar1 + 1) {
    (*(code *)(*piVar1 + (int)piVar1))();
  }
  return;
}

