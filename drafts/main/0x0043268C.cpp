//! 0x0043268C sub_main_0043268C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139C5C(int param_1,uint param_2);
extern "C" int sub_main_0013FA78(int, int, int);
extern "C" undefined4 *sub_main_0014E424(int, int, int, int);
extern "C" int sub_main_002C8DFC(undefined4 *param_1);
extern undefined4 data_005DFE6C[];
extern undefined4 data_0062F7F4;
static void sub_main_0043268C_body(u8 *param_1, uint param_2, int param_3, undefined4 param_4, u8 k0) {
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_28;
  
  uVar2 = data_0062F7F4;
  if (((*(int *)(param_1 + 0x18) == 0) || (*(char *)(param_1 + 0x26) != '\0')) ||
     (*(char *)(param_1 + 0x27) != '\0')) {
    return;
  }
  uStack_28 = param_4;
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    uVar4 = (**(code **)(**(int **)(param_1 + 100) + 4))(*(int **)(param_1 + 100));
    uVar5 = (**(code **)(**(int **)(param_1 + 100) + 8))(*(int **)(param_1 + 100));
    if (param_2 < uVar5 || uVar4 < param_2) {
      if (param_3 == 0) {
        return;
      }
      uStack_28 = uVar2;
      (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18),&uStack_28,k0);
      return;
    }
  }
  piVar3 = ((int *)&data_0062F7F4);
  *(uint *)(param_1 + 0x20) = param_2;
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  iVar9 = *piVar3;
  if ((*(int *)(iVar9 + 4) != 0) && (*(int *)(iVar9 + 0x1c) == 0)) {
    iVar6 = sub_main_0013FA78(0x88,*(int *)(iVar9 + 4),1);
    iVar8 = k0;
    if (iVar6 != 0) {
      uVar10 = *(undefined4 *)(iVar9 + 4);
      puVar7 = (undefined4 *)sub_main_0014E424(iVar6,uVar10,0x2000,1);
      *(undefined4 * *)puVar7 = data_005DFE6C;
      puVar7[10] = uVar10;
      *(undefined1 *)(puVar7 + 0xb) = k0;
      puVar7[0xc] = param_2;
      puVar7[0xd] = k0;
      puVar7[0xe] = k0;
      puVar7[0xf] = uVar2;
      iVar6 = sub_main_002C8DFC(puVar7 + 0x10);
      iVar8 = iVar6 + -0x40;
      *(undefined4 *)(iVar6 + 0x28) = k0;
      *(undefined4 *)(iVar6 + 0x2c) = k0;
      *(undefined4 *)(iVar6 + 0x30) = k0;
      *(undefined4 *)(iVar6 + 0x34) = k0;
      *(undefined4 *)(iVar6 + 0x38) = k0;
      *(undefined4 *)(iVar6 + 0x3c) = k0;
      *(undefined4 *)(iVar6 + 0x40) = k0;
      *(undefined4 *)(iVar6 + 0x44) = k0;
    }
    *(int *)(iVar9 + 0x1c) = iVar8;
    if (iVar8 != 0) {
      *(undefined1 *)(iVar9 + 0x455) = uVar1;
      sub_main_00139C5C(iVar8,uVar1);
      goto LAB_0043262c;
    }
  }
  uStack_28 = uVar2;
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18),&uStack_28,k0);
LAB_0043262c:
  *(undefined1 *)(param_1 + 0x27) = 1;
  return;
}

extern "C" void sub_main_0043268C(u8 *param_1,uint param_2,int param_3,undefined4 param_4) {
    sub_main_0043268C_body(param_1, param_2, param_3, param_4, 0);
}

