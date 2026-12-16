//! 0x004BFB14 sub_main_004BFB14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004BFB14(int param_1)
{
  if ((*(int *)(param_1 + 0x1c) == -1) || (*(ushort *)(param_1 + 0x18) != 0x2210)) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + *(int *)(param_1 + 0x1c);
  }
  return param_1;
}

