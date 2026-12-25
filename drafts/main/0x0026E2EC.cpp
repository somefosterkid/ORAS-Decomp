//! 0x0026E2EC sub_main_0026E2EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00165300(...);
extern "C" int sub_main_002E3B94(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_0026E2EC(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  uint uStack_8c;
  uint auStack_88 [24];
  int iStack_28;
  
  sub_main_003016E0(auStack_88,0x60);
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      piVar6 = (int *)(param_2 + uVar1 * 8);
      uVar2 = uVar1 + 1;
      auStack_88[uVar1 * 3] = *(uint *)(*piVar6 + 4);
      auStack_88[uVar1 * 3 + 2] = 0;
      *(undefined1 *)((int)piVar6 + 5) = 0;
      if ((*(byte *)(piVar6 + 1) & 1) != 0) {
        auStack_88[uVar1 * 3 + 1] = 3;
      }
      if ((*(byte *)(piVar6 + 1) & 2) != 0) {
        auStack_88[uVar1 * 3 + 1] = 8;
      }
      uVar1 = uVar2;
    } while (uVar2 < param_3);
  }
  iStack_28 = 0;
  iVar3 = sub_main_002E3B94(&iStack_28,auStack_88,param_3,param_4);
  if (iVar3 < 0) {
    iStack_28 = sub_main_00165300();
  }
  if ((u32)iStack_28 < (u32)1) {
    uVar4 = 0;
  }
  else {
    if (param_3 != 0) {
      iVar3 = param_2 + -3;
      puVar5 = &uStack_8c;
      if ((param_3 & 1) != 0) {
        if ((auStack_88[2] & 3) != 0) {
          *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
        }
        puVar5 = auStack_88 + 2;
        if ((auStack_88[2] & 8) != 0) {
          *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 2;
        }
        iVar3 = param_2 + 5;
      }
      for (param_3 = param_3 >> 1; param_3 != 0; param_3 = param_3 - 1) {
        if ((puVar5[3] & 3) != 0) {
          *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) | 1;
        }
        if ((puVar5[3] & 8) != 0) {
          *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) | 2;
        }
        if ((puVar5[6] & 3) != 0) {
          *(byte *)(iVar3 + 0x10) = *(byte *)(iVar3 + 0x10) | 1;
        }
        puVar5 = puVar5 + 6;
        if ((*puVar5 & 8) != 0) {
          *(byte *)(iVar3 + 0x10) = *(byte *)(iVar3 + 0x10) | 2;
        }
        iVar3 = iVar3 + 0x10;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

