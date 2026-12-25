//! 0x0014254C sub_main_0014254C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0066E008;
extern u32 data_00616D84[];
extern "C" void sub_main_0014254C(uint param_1)
{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar2 = data_0066E008;
  iVar6 = data_0066E008 + (param_1 & 0x1f) * 4;
  puVar3 = *(uint **)(iVar6 + 0xa4);
  if (puVar3 != (uint *)0x0) {
    do {
      uVar4 = *puVar3;
      if (uVar4 != param_1) {
        puVar3 = (uint *)puVar3[6];
      }
    } while (uVar4 != param_1 && puVar3 != (uint *)0x0);
  }
  if ((param_1 != 0) && (puVar3 == (uint *)0x0)) {
    if ((code *)*data_00616D84 == (code *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = (uint *)(*(code *)*data_00616D84)(0x10000,0x100,0,0x1c);
    }
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *puVar3 = param_1;
    puVar5 = *(uint **)(iVar6 + 0xa4);
    if (puVar5 == (uint *)0x0) {
      *(uint **)(iVar6 + 0xa4) = puVar3;
    }
    else if (param_1 < *puVar5) {
      puVar3[6] = (uint)puVar5;
      *(uint **)(iVar6 + 0xa4) = puVar3;
    }
    else {
      for (puVar1 = (uint *)puVar5[6]; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[6]) {
        if (param_1 < *puVar1) {
          puVar5[6] = (uint)puVar3;
          puVar3[6] = (uint)puVar1;
          if (puVar1 != (uint *)0x0) goto LAB_00142050;
          break;
        }
        puVar5 = puVar1;
      }
      puVar5[6] = (uint)puVar3;
    }
  }
LAB_00142050:
  *(uint **)(iVar2 + *(int *)(iVar2 + 0x124) * 4 + 0x128) = puVar3;
  return;
}

