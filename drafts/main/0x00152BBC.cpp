//! 0x00152BBC sub_main_00152BBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_00152BBC(u8 *param_1,undefined4 *param_2,uint param_3)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = *(uint **)(param_1 + 8);
  uVar3 = 0;
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 <= param_3) ||
       (puVar2 = (undefined4 *)((int)puVar1 + puVar1[param_3 * 2 + 2]), puVar2 == (undefined4 *)0x0)
       ) {
      return 0;
    }
    uVar3 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar3;
    uVar3 = 1;
  }
  return uVar3;
}

