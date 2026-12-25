//! 0x001E400C sub_main_001E400C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001E400C(u8 *param_1,int param_2)
{
  *(int *)(param_1 + 0xaf8) = param_2;
  if ((*(char *)(param_1 + 0x838) == '\0') && (0x13 < param_2)) {
    *(undefined4 *)(param_1 + 0xaf8) = 0;
  }
  return;
}

