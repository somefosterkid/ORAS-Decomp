//! 0x0026D194 sub_main_0026D194
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" bool sub_main_0026D194(s32 unused1, s32 unused, undefined4 param_1)
{
  bool bVar1;
  
  bVar1 = *(int *)(data_006124E0 + 0x150) == 0;
  if (bVar1) {
    *(undefined4 *)(data_006124E0 + 0x150) = param_1;
  }
  return bVar1;
}

