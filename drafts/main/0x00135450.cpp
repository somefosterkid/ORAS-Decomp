//@flags: fpreg
//! 0x00135450 sub_main_00135450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00136570(...);
extern "C" int sub_main_001366E8(...);
extern "C" undefined4 sub_main_0013679C(...);
extern int data_00135924;
extern int data_00135928;
extern "C" void sub_main_00135450(int *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  int iStack_48 [10];
  
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar3 = sub_main_001366E8();
    iVar4 = sub_main_00136570(iVar3,5, 0);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x184);
    *(undefined1 *)(iVar4 + 4) = 0xc;
    uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
    *(undefined4 *)(iVar4 + 0x10) = uVar5;
    sub_main_0013679C(iVar3,iVar4);
    goto LAB_00134fd8;
  }
  iVar3 = (**(code **)(*param_1 + 0x14))(param_1);
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)((int)param_1 + 0x96) != '\0') {
    if (param_1[0x28] != 0) {
      param_1[0x28] = param_1[0x28] + -1;
    } else {
      if (*(char *)((int)param_1 + 0x9d) == '\0' || *(char *)((int)param_1 + 0x9d) == '\x03') {
                    /* WARNING: Could not recover jumptable at 0x00134f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x10))(param_1);
        return;
      }
    }
  }
  bVar2 = false;
  if (*(char *)((int)param_1 + 0x95) == '\0') {
    if ((*(char *)&param_1[0x25]) == '\0') {
      return;
    }
    iVar3 = (**(code **)(*param_1 + 0x14))(param_1);
    if (iVar3 == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x27) = 1;
    bVar2 = true;
LAB_00134f88:
    if (param_1[0x29] != -1) {
      param_1[0x29] = param_1[0x29] + 1;
    }
    uVar6 = (uint)*(byte *)((int)param_1 + 0x9d);
    bVar9 = uVar6 != 2;
    if (bVar9) {
      uVar6 = param_1[0x2a];
    }
    if (bVar9 && uVar6 != 0xffffffff) {
      param_1[0x2a] = uVar6 + 1;
    }
  }
  else if ((*(char *)&param_1[0x27]) == '\x01') goto LAB_00134f88;
  if (((*(char *)&param_1[0x26]) != '\0') &&
     (iVar3 = (**(code **)(*param_1 + 0x20))(param_1), *(char *)(iVar3 + 0xf) != '\0'))
  goto LAB_00134fd8;
  cVar1 = *(char *)((int)param_1 + 0x9d);
  if (cVar1 == '\0') {
LAB_0013503c:
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  else if (cVar1 == '\x01') {
    if (param_1[0x20] < param_1[0x1f]) {
      param_1[0x20] = param_1[0x20] + 1;
    }
  }
  else if (cVar1 == '\x03') {
    if (param_1[0x20] < param_1[0x1f]) {
      param_1[0x20] = param_1[0x20] + 1;
    }
    goto LAB_0013503c;
  }
  piVar7 = (int *)param_1[8];
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))(piVar7,param_1[10],param_1);
  }
  if (param_1[7] != 0) {
    iStack_48[0] = data_00135924;
    iStack_48[1] = data_00135924;
    iStack_48[2] = data_00135928;
    iStack_48[3] = data_00135928;
    iStack_48[4] = data_00135928;
    iStack_48[5] = data_00135928;
    iStack_48[6] = data_00135928;
    iStack_48[7] = 0;
    iStack_48[8] = 0;
    iStack_48[9] = 0;
    if (param_1[0x29] != 0) {
      iStack_48[0] = param_1[0xc];
      iStack_48[1] = param_1[0xd];
      iStack_48[2] = param_1[0xe];
      iStack_48[3] = param_1[0xf];
      iStack_48[4] = param_1[0x10];
      iStack_48[5] = param_1[0x11];
      iStack_48[6] = param_1[0x12];
      iStack_48[7] = param_1[0x13];
      iStack_48[8] = param_1[0x14];
      iStack_48[9] = param_1[0x15];
    }
    (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],param_1[10],param_1[0x2b],iStack_48);
    param_1[0xc] = iStack_48[0];
    param_1[0xd] = iStack_48[1];
    param_1[0xe] = iStack_48[2];
    param_1[0xf] = iStack_48[3];
    param_1[0x10] = iStack_48[4];
    param_1[0x11] = iStack_48[5];
    param_1[0x12] = iStack_48[6];
    param_1[0x13] = iStack_48[7];
    param_1[0x14] = iStack_48[8];
    param_1[0x15] = iStack_48[9];
  }
  iVar3 = param_1[5];
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x48);
    iVar8 = *(int *)(iVar3 + 0x4c);
    param_1[0x18] = *(int *)(iVar3 + 0x50);
    param_1[0x16] = iVar4;
    param_1[0x17] = iVar8;
  }
  (**(int (**)(int *, f32, f32))(*param_1 + 0x30))(param_1, 0.0f, 1.0f);
  if ((*(char *)((int)param_1 + 0x97) == '\0') || (param_1[0x1c] < param_1[0x1b])) {
    iVar3 = sub_main_001366E8();
    if (bVar2) {
      iVar4 = sub_main_00136570(iVar3,6, 0);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x184);
      *(undefined1 *)(iVar4 + 4) = 5;
      uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
      *(undefined4 *)(iVar4 + 0x10) = uVar5;
      sub_main_0013679C(iVar3,iVar4);
      *(undefined1 *)((int)param_1 + 0x95) = 1;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    if (*(char *)((int)param_1 + 0x9d) == '\x01') {
      if (param_1[0x1f] <= param_1[0x20]) {
        iVar4 = sub_main_00136570(iVar3,6, 0);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x184);
        *(undefined1 *)(iVar4 + 4) = 7;
        uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
        *(undefined4 *)(iVar4 + 0x10) = uVar5;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        sub_main_0013679C(iVar3,iVar4);
        *(undefined1 *)((int)param_1 + 0x9d) = 2;
      }
    }
    else if ((*(char *)((int)param_1 + 0x9d) == '\x03') && (param_1[0x1f] <= param_1[0x20])) {
      *(undefined1 *)((int)param_1 + 0x9d) = 0;
    }
    if (*(char *)((int)param_1 + 0x9f) != '\0') {
      iVar4 = sub_main_00136570(iVar3,6, 0);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x184);
      *(undefined1 *)(iVar4 + 4) = 7;
      uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
      *(undefined4 *)(iVar4 + 0x10) = uVar5;
      *(undefined1 *)(iVar4 + 0x14) = 0;
      sub_main_0013679C(iVar3,iVar4);
      *(undefined1 *)((int)param_1 + 0x9f) = 0;
    }
    if (*(char *)((int)param_1 + 0x9e) != '\x01') {
      if ((*(char *)((int)param_1 + 0x9e) == '\x03') && (param_1[0x23] <= param_1[0x24])) {
        *(undefined1 *)((int)param_1 + 0x9e) = 0;
      }
      return;
    }
    if (param_1[0x23] <= param_1[0x24]) {
      *(undefined1 *)((int)param_1 + 0x9e) = 2;
    }
    return;
  }
  *(undefined1 *)((int)param_1 + 0x97) = 0;
LAB_00134fd8:
                    /* WARNING: Could not recover jumptable at 0x00134fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}

