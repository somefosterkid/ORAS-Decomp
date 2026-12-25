//@flags: O2
//! 0x001803BC sub_main_001803BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005B1180;
extern "C" undefined2 sub_main_001803BC(float param_1)
{
  undefined2 uVar1;
  float fVar2;
  
  fVar2 = 1.0;
  if ((1.0 < param_1) || ((0.0 <= param_1 && (fVar2 = param_1, 0x3e0ade7e < (int)param_1)))) {
    if ((int)fVar2 < 0x3f666666) {
      return *(undefined2 *)((u8 *)&data_005B1180 + (int)((fVar2 - 0.13561438) * 29.999998) * 2);
    }
    uVar1 = 16000;
  }
  else {
    uVar1 = 0x50;
  }
  return uVar1;
}

