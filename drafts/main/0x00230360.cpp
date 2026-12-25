//! 0x00230360 sub_main_00230360
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(undefined4 *, undefined4 *);
extern "C" int sub_main_0017363C(undefined4 *);
extern "C" int sub_main_001736A0(undefined4 *, int);
extern "C" void sub_main_00178584(...);
extern int data_00230504;
extern undefined4 data_00230508;
extern "C" void sub_main_00230360(u8 *param_1,undefined4 param_2,ushort *param_3)
{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char acStack_18 [4];
  
  uVar1 = *param_3;
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_00230504,3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  piVar9 = (int *)0x0;
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(&uStack_38,iVar4 + 0x58);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar4 = iVar5;
  iVar3 = *(int *)(iVar5 + 4);
  while (iVar3 != 0) {
    if (*(ushort *)(iVar3 + 0x10) < uVar1) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar4 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((iVar4 == iVar5) || (uVar1 < *(ushort *)(iVar4 + 0x10))) {
    iVar4 = iVar5;
  }
  if (iVar4 != iVar5) {
    piVar9 = *(int **)(iVar4 + 0x14);
  }
  if (iVar4 != iVar5 && piVar9 != (int *)0x0) {
    piVar6 = piVar9 + 1;
    do {
      bVar10 = (bool)((void)(piVar6), 1);
    } while (!bVar10);
    *piVar6 = *piVar6 + 1;
  }
  uStack_38 = data_00230508;
  sub_main_0017363C(&uStack_38);
  if (piVar9 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar9 + 0x1c))(piVar9);
    if (iVar4 == 0) {
      sub_main_00171F48();
    }
    uStack_1c = param_2;
    (**(code **)(*piVar9 + 0x14))(piVar9,&uStack_1c,acStack_18,&uStack_24);
    if (acStack_18[0] != '\x01') {
      uStack_20 = uStack_24;
      sub_main_00173464(&uStack_30,&uStack_20);
      uStack_38 = uStack_28;
      uStack_34 = 1;
      sub_main_00178584(piVar9,acStack_18[0],uStack_30,uStack_2c);
    }
    puVar8 = (uint *)(piVar9 + 1);
    do {
      uVar7 = *puVar8 - 1;
      bVar10 = (bool)((void)(puVar8), 1);
    } while (!bVar10);
    *puVar8 = uVar7;
    bVar10 = uVar7 == 0;
    if (bVar10) {
      uVar7 = (uint)*(byte *)(piVar9 + 2);
    }
    if (bVar10 && uVar7 == 0) {
      *(undefined1 *)(piVar9 + 2) = 1;
                    /* WARNING: Could not recover jumptable at 0x0023030c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar9 + 4))(piVar9);
      return;
    }
  }
  return;
}

