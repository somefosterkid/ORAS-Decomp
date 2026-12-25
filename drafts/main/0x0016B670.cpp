//! 0x0016B670 sub_main_0016B670
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0016B670 sub_main_0016B670
extern "C" undefined4 sub_main_0016B670(u8 *param_1,uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_2 < *(uint *)(*(int *)(param_1 + 4) + 0xac)) &&
      (iVar1 = *(int *)(*(int *)(4 + param_1) + 0xa8), *(char *)((iVar1 & 0xff) + param_2 * 0x2c) != '\0'))
     && (*(char *)(iVar1 + param_2 * 0x2c + 3) != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

