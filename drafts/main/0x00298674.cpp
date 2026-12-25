//! 0x00298674 sub_main_00298674
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(void* ctx, u32 state);
extern "C" void *sub_main_00171FCC(int, int);
extern "C" void *sub_main_0017F058(void);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" uint sub_main_00298674(u8 *param_1,undefined4 param_2,undefined1 *param_3,uint param_4, undefined1 *param_5)
{
  void *iVar1;
  u8 *iVar1_s1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_30;
  int iStack_2c; u8 *iStack_2c_p;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  uint uStack_20;
  
  puVar4 = &uStack_30;
  iStack_2c_p = param_1;
  uStack_28 = param_2;
  puStack_24 = param_3;
  uStack_20 = param_4;
  iVar1_s1 = (u8 *)(sub_main_0017F058());
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1_s1 + 0x10),*(undefined4 *)(param_1 + 4));
  uVar9 = 0;
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x44) == '\0') {
      if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x30)) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          uVar9 = (**(code **)(**(int **)(param_1 + 0x24) + 8))
                            (*(int **)(param_1 + 0x24),param_3,uStack_20,param_1 + 0x44);
        }
        else {
          uStack_30 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x28);
          if (uStack_20 < uStack_30) {
            puVar4 = &uStack_20;
          }
          uVar9 = *puVar4;
          sub_main_00300CDC(param_3,*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x1c),uVar9);
          if (*(int *)(param_1 + 0x28) + uVar9 == *(int *)(param_1 + 0x20)) {
            *(undefined1 *)(param_1 + 0x44) = 1;
          }
        }
        uVar8 = *(int *)(param_1 + 0x28) + uVar9;
        *(uint *)(param_1 + 0x28) = uVar8;
        if (*(uint *)(param_1 + 0x20) < uVar8) goto LAB_00298744;
      }
      else {
        uStack_30 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
        puVar4 = &uStack_30;
        if (uStack_20 < uStack_30) {
          puVar4 = &uStack_20;
        }
        uVar9 = *puVar4;
        puVar2 = *(undefined1 **)(param_1 + 0x2c);
        if (0 < (int)uVar9) {
          puVar3 = puVar2 + -1;
          puVar5 = param_3 + -1;
          if ((uVar9 & 1) != 0) {
            *param_3 = *puVar2;
            puVar3 = puVar2;
            puVar5 = param_3;
          }
          for (iVar1 = (void *)((int)uVar9 >> 1); iVar1 != 0; iVar1 = ((u8 *)iVar1) + -1) {
            puVar5[1] = puVar3[1];
            puVar3 = puVar3 + 2;
            puVar5 = puVar5 + 2;
            *puVar5 = *puVar3;
          }
        }
        puVar3 = *(undefined1 **)(param_1 + 0x2c);
        puVar2 = puVar3 + uVar9;
        if (puVar3 != *(undefined1 **)(param_1 + 0x30)) {
          uVar8 = (int)*(undefined1 **)(param_1 + 0x30) - (int)puVar2;
          if (0 < (int)uVar8) {
            puVar5 = puVar2 + -1;
            puVar6 = puVar3 + -1;
            if ((uVar8 & 1) != 0) {
              *puVar3 = *puVar2;
              puVar5 = puVar2;
              puVar6 = puVar3;
            }
            for (iVar1 = (void *)((int)uVar8 >> 1); iVar1 != 0; iVar1 = ((u8 *)iVar1) + -1) {
              puVar6[1] = puVar5[1];
              puVar5 = puVar5 + 2;
              puVar6 = puVar6 + 2;
              *puVar6 = *puVar5;
            }
          }
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - ((int)puVar2 - (int)puVar3);
        }
      }
    }
    else {
      puVar2 = *(undefined1 **)(param_1 + 0x38);
      uStack_30 = *(int *)(param_1 + 0x3c) - (int)puVar2;
      puVar4 = &uStack_30;
      if (uStack_20 < uStack_30) {
        puVar4 = &uStack_20;
      }
      uVar9 = *puVar4;
      if (0 < (int)uVar9) {
        puVar3 = puVar2 + -1;
        puVar5 = param_3 + -1;
        if ((uVar9 & 1) != 0) {
          *param_3 = *puVar2;
          puVar3 = puVar2;
          puVar5 = param_3;
        }
        for (iVar7 = (int)uVar9 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar5[1] = puVar3[1];
          puVar3 = puVar3 + 2;
          puVar5 = puVar5 + 2;
          *puVar5 = *puVar3;
        }
      }
      puVar3 = *(undefined1 **)(param_1 + 0x38);
      puVar2 = puVar3 + uVar9;
      if (puVar3 != *(undefined1 **)(param_1 + 0x3c)) {
        uVar8 = (int)*(undefined1 **)(param_1 + 0x3c) - (int)puVar2;
        if (0 < (int)uVar8) {
          puVar5 = puVar2 + -1;
          puVar6 = puVar3 + -1;
          if ((uVar8 & 1) != 0) {
            *puVar3 = *puVar2;
            puVar5 = puVar2;
            puVar6 = puVar3;
          }
          for (iVar7 = (int)uVar8 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar6[1] = puVar5[1];
            puVar5 = puVar5 + 2;
            puVar6 = puVar6 + 2;
            *puVar6 = *puVar5;
          }
        }
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - ((int)puVar2 - (int)puVar3);
      }
      if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x3c)) {
        if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x20)) {
LAB_00298744:
          sub_main_00160B24(iVar1,4);
          return 0;
        }
        *param_5 = 1;
      }
    }
  }
  return uVar9;
}

