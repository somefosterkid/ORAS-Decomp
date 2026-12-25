//! 0x004C2110 sub_main_004C2110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004C2110(u8 *param_1,uint param_2)
{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0xc) + param_1);
  switch ((*(u16 *)(puVar1 + param_2 * 2 + 1))) {
  case 0x5900:
      {
    if (param_2 < *puVar1) {
      return puVar1[param_2 * 2 + 2] + (int)puVar1;
    }
      }
      break;
  case 0x5903:
      {
    return 0;
      }
      break;
  }
  return 0;
}

