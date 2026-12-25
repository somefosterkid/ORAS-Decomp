//! 0x0050B0CC sub_main_0050B0CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001823EC(void);
extern u32 data_00616D80[];
extern int data_0061E3DC[];
extern u32 data_00616D88[];
static void sub_main_0050B0CC_body(int param_1, int param_2, undefined4 param_3, uint *param_4, s32 k0) {
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *ua_r9;
  uint *puVar9;
  
  iVar8 = k0;
  if (0 < param_1) {
    ua_r9 = data_0061E3DC;
  }
  puVar9 = (uint *)*data_00616D80;
  if (param_1 < 1) {
LAB_0050b070:
    *puVar9 = *puVar9 | 1;
    return;
  }
LAB_0050aee4:
  uVar3 = *(uint *)(param_2 + iVar8 * 4);
  if (uVar3 != 0) {
    iVar7 = *(int *)*ua_r9;
    iVar1 = k0;
    for (iVar2 = iVar7; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
      if (uVar3 <= *(uint *)(iVar2 + 0x20)) {
        if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x20) == uVar3)) {
          iVar4 = ((int *)*ua_r9)[2];
          if ((iVar4 != iVar2) || (param_4 = (uint *)*data_00616D80, *(int *)(iVar4 + 0x20) == 0))
          goto LAB_0050b02c;
          if (((iVar7 != 0) && (iVar7 != 0)) && (*(int *)(iVar7 + 0x20) == 0)) goto LAB_0050b010;
          iVar7 = sub_main_001823EC();
          *(undefined4 *)(iVar7 + 0x24) = k0;
          *(undefined4 *)(iVar7 + 0x20) = k0;
          piVar5 = (int *)*ua_r9;
          iVar4 = *piVar5;
          if (iVar4 == 0) {
            *piVar5 = iVar7;
            goto LAB_0050b010;
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            *(int *)(iVar7 + 0x24) = iVar4;
            *piVar5 = iVar7;
            goto LAB_0050b010;
          }
          iVar6 = *(int *)(iVar4 + 0x24);
          if (*(int *)(iVar4 + 0x24) == 0) goto LAB_0050b00c;
          goto LAB_0050afdc;
        }
        break;
      }
      iVar1 = iVar2;
    }
  }
  goto LAB_0050b064;
  while (piVar5 = (int *)(iVar6 + 0x24), iVar4 = iVar6, iVar6 = *piVar5, *piVar5 != 0) {
LAB_0050afdc:
    if (*(int *)(iVar6 + 0x20) != 0) {
      *(int *)(iVar4 + 0x24) = iVar7;
      *(int *)(iVar7 + 0x24) = iVar6;
      if (iVar6 != 0) goto LAB_0050b010;
      break;
    }
  }
LAB_0050b00c:
  *(int *)(iVar4 + 0x24) = iVar7;
LAB_0050b010:
  *(int *)(*ua_r9 + 8) = iVar7;
  *param_4 = *param_4 | 1;
LAB_0050b02c:
  if (iVar1 == 0) {
    *(int *)*ua_r9 = *(int *)(*(int *)*ua_r9 + 0x24);
  }
  else {
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  }
  if ((iVar2 != 0) && ((code *)*data_00616D88 != (code *)0x0)) {
    (*(code *)*data_00616D88)(0x10000,0x100,k0,iVar2,param_4);
  }
LAB_0050b064:
  iVar8 = iVar8 + 1;
  if (param_1 <= iVar8) goto LAB_0050b070;
  goto LAB_0050aee4;
}

extern "C" void sub_main_0050B0CC(int param_1,int param_2,undefined4 param_3,uint *param_4) {
    sub_main_0050B0CC_body(param_1, param_2, param_3, param_4, 0);
}

