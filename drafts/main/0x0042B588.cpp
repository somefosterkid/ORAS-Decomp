//! 0x0042B588 sub_main_0042B588
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_0042B588(u8 *param_1)
{
  bool bVar1;
  
  bVar1 = *(char *)(param_1 + 0x34) != '\0';
  if (!(bVar1)) {
      return bVar1;
  }
    *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x28) = 1;
    *(undefined4 *)(param_1 + 4) = 0;
  return bVar1;
}

