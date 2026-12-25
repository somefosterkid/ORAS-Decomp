//! 0x004A7BAC sub_main_004A7BAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" undefined4 sub_main_004A7BAC(u8 *param_1)
{
  if (*(int *)(param_1 + 4) == 0) {
    sub_main_00125140(0xe0a046da,0x4a79c4);
  }
  return *(undefined4 *)(param_1 + 4);
}

