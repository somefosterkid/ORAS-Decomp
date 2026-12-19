//! 0x00315E2C sub_main_00315E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00315E2C(u8 *param_1,uint *param_2)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)(**(code **)(*(u8 **)*(int **)(param_1 + 600) + 0x10))(*(int **)(param_1 + 600));
  if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0x40000000) == 0)) {
    puVar1 = (uint *)0x0;
  }
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  puVar1[5] = *param_2;
  puVar1[6] = uVar2;
  puVar1[7] = uVar3;
  return;
}

