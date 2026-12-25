//! 0x002FF3D8 sub_main_002FF3D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_001950E0(void);
extern "C" ulonglong sub_main_001951C8(...);
extern "C" void sub_main_002FF3D8(s32 unused1, s32 unused, int *param_1, int *param_2)
{
  if ((param_1[1] & ~(*param_1 << 1)) < 0 && (param_2[1] & ~(*param_2 << 1)) < 0) {
    sub_main_001951C8(*param_1,param_1[1],param_1[2]);
    sub_main_001950E0();
  }
  return;
}

