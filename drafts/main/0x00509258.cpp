//! 0x00509258 sub_main_00509258
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062C494[];
extern u8 data_00696800[];
extern "C" undefined4 sub_main_00509258(undefined4 param_1,undefined4 param_2,uint *param_3)
{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  puVar1 = *(uint **)(data_0062C494 + 8);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      if (*(int *)(data_00696800 + 0x14) == *(int *)(data_00696800 + 0xc) + (int)puVar5) {
        uVar3 = 0;
      }
      else {
        uVar3 = 6;
      }
      return uVar3;
    }
    puVar4 = (uint *)puVar1[5];
    if (puVar4 != (uint *)0x0) {
      param_3 = (uint *)puVar4[4];
    }
    if (puVar4 != (uint *)0x0 && param_3 != puVar1) {
      return 1;
    }
    if ((*puVar1 & 0xf) != 0) {
      return 2;
    }
    if ((uint *)*puVar1 != puVar1 + 4) break;
    uVar2 = puVar1[1];
    if ((uVar2 & 0xf) != 0) {
      return 4;
    }
    if (uVar2 < 8) {
      return 5;
    }
    param_3 = (uint *)((int)puVar5 + uVar2);
    puVar5 = param_3 + 4;
    puVar1 = puVar4;
  }
  return 3;
}

