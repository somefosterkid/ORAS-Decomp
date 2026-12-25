//! 0x004AA0EC sub_main_004AA0EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_004AA0EC(u8 *param_1,uint param_2)
{
  bool bVar1;
  
  if (*(uint *)(param_1 + 0x30) <= param_2) {
    bVar1 = *(uint *)(param_1 + 0x34) <= param_2;
  } else {
    bVar1 = param_2 <= *(uint *)(param_1 + 0x30);
  }
  return !bVar1;
}

