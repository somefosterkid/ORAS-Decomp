//! 0x001E5128 sub_main_001E5128
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001E5128(u8 *param_1,int param_2)
{
  int iVar1;
  
  if (*(char *)(param_1 + 0xaf0) != '\0') {
    return *(byte *)(param_1 + *(int *)(param_1 + 0xaf4) * 0x118 + 0xac) + 0x3d2;
  }
  iVar1 = 0;
  if (*(char *)(param_1 + 0x838) != '\0') {
    iVar1 = 0x7b;
  }
  return (*(int *)(param_1 + (uint)(param_2 != 0) * 4 + 4) + iVar1) * 3;
}

