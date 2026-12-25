//@flags: fpreg
//! 0x002551E8 sub_main_002551E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_00234A9C(...);
extern "C" int sub_main_00242EF4(...);
extern "C" undefined4 sub_main_00243A6C(...);
extern "C" undefined4 sub_main_00244924(...);
extern "C" int sub_main_00245594(...);
extern "C" undefined4 sub_main_0024CFD0(...);
extern "C" void sub_main_00255704(...);
extern "C" void sub_main_002A1120(...);
extern "C" int sub_main_002A1704(...);
extern "C" undefined4 sub_main_002A6610(...);
extern "C" void sub_main_002AAFA8(...);
extern "C" void sub_main_002AE1D0(...);
extern "C" int sub_main_0056CDC4(...);
extern undefined4 data_00255630;
extern int data_005DAC48;
extern int data_00255638;
extern int data_0025563C;
extern undefined4 data_00255640;
extern int data_00255644;
extern int data_00255648;
extern u32 data_0025564C[];
extern undefined4 data_00255650;
extern "C" void sub_main_002551E8(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *puStack_94;
  undefined4 auStack_90 [6];
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [3];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  
  *(undefined1 *)(param_1 + 0xb8) = 1;
  uVar9 = data_00255630;
  iVar10 = 0;
  if ((*(int *)(param_1 + 0x70) == 0) &&
     (sub_main_002A1120(param_1 + 0x6c), *(int *)(param_1 + 0x70) == 0)) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0x54))(*(int **)(param_1 + 0x90));
    iVar1 = data_00255638;
    if (iVar3 == 4) {
      uStack_9c = *(undefined4 *)(data_00255638 + 0xd0);
      uStack_98 = *(undefined4 *)(data_00255638 + 0xd4);
      puStack_94 = &data_0025563C;
      uStack_a0 = uVar9;
      sub_main_00178FC0(param_1,&uStack_a0);
      return;
    }
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(data_005DAC48,4,uVar2);
    if (iVar3 != 0) {
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_005DAC48,4,uVar2);
      if (*(char *)(iVar3 + 0x58) != '\0') {
        uStack_9c = *(undefined4 *)(iVar1 + 0xd0);
        uStack_98 = *(undefined4 *)(iVar1 + 0xd4);
        puStack_94 = &data_0025563C;
        puVar5 = &uStack_a0;
        uStack_a0 = uVar9;
        goto LAB_00255184;
      }
    }
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(data_005DAC48,0,uVar2);
    if (iVar3 != 0) {
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_005DAC48,0,uVar2);
      if (*(char *)(iVar3 + 0x12) != '\0') {
        uStack_9c = *(undefined4 *)(iVar1 + 0xd0);
        uStack_98 = *(undefined4 *)(iVar1 + 0xd4);
        uStack_a0 = uVar9;
        puStack_94 = &data_0025563C;
        sub_main_00178FC0(param_1,&uStack_a0);
        return;
      }
    }
    uStack_74 = 1;
    uStack_78 = data_00255640;
    auStack_70[0] = *(undefined4 *)(param_1 + 0x74);
    uVar2 = sub_main_0024CFD0(auStack_90,auStack_70,&uStack_78);
    uStack_34 = *(undefined4 *)(param_1 + 0x74);
    iVar3 = sub_main_00242EF4(&uStack_34,uVar2);
    auStack_90[0] = data_00255644;
    uStack_a0 = 0;
    sub_main_002A1704(auStack_90,&uStack_a0);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_90);
    sub_main_002AE1D0(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x74));
    iVar7 = *(int *)(param_1 + 0x90);
    *(int *)(iVar3 + 0x120) = iVar7;
    if (iVar7 != 0) {
      *(undefined1 *)(iVar7 + 0x8c) = 1;
    }
    piVar8 = *(int **)(iVar3 + 0x120);
    uVar2 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(data_005DAC48,4,uVar2);
    (**(code **)(*piVar8 + 0x78))(piVar8,*(undefined4 *)(iVar7 + 0x54));
    iVar7 = data_00255648;
    *(undefined4 *)(param_1 + 0x90) = 0;
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)(iVar7 + 0xc);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(iVar7 + 8) + iVar4 * 4);
    }
    auStack_70[0] = *puVar5;
    iVar7 = sub_main_00245594(iVar3,auStack_70,0);
    uVar2 = data_00255650;
    if (iVar7 == 0) {
      if (*data_0025564C == '\0') {
        sub_main_002AAFA8(&uStack_40,iVar3,1);
      }
      else {
        uVar6 = sub_main_002A6610();
        sub_main_001736A0(auStack_4c,uVar6);
        sub_main_002AAFA8(&uStack_58,iVar3,1);
        auStack_4c[0] = uVar2;
        sub_main_0017363C(auStack_4c);
        uStack_40 = uStack_58;
        uStack_3c = uStack_54;
        uStack_38 = uStack_50;
      }
      if (*(int **)(iVar3 + 0x120) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x120) + 0x7c))(*(int **)(iVar3 + 0x120));
        *(undefined1 *)(*(int *)(iVar3 + 0x120) + 0x8c) = 0;
      }
      uVar6 = *(undefined4 *)(iVar3 + 0x120);
      *(undefined4 *)(iVar3 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x90) = uVar6;
      uVar6 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(data_005DAC48,3,uVar6);
      iVar7 = 0;
      if (iVar4 != 0) {
        iVar7 = *(int *)(iVar4 + 0xc);
      }
      if (iVar4 != 0 && iVar7 != 0) {
        iVar10 = *(int *)(iVar7 + 0xc);
      }
      sub_main_001736A0(&uStack_a4,iVar10 + 0x58);
      sub_main_00244924(iVar3);
      uStack_a4 = uVar2;
      sub_main_0017363C(&uStack_a4);
      uStack_2c = *(undefined4 *)(iVar1 + 0xd0);
      uStack_28 = *(undefined4 *)(iVar1 + 0xd4);
      puStack_24 = &data_0025563C;
      uStack_30 = uVar9;
      sub_main_00178FC0(param_1,&uStack_30);
      return;
    }
    piVar8 = *(int **)(iVar3 + 0x120);
    uVar2 = sub_main_00171F48();
    iVar10 = sub_main_001712AC(data_005DAC48,4,uVar2);
    (**(code **)(*piVar8 + 0x5c))(&uStack_58,piVar8,*(undefined4 *)(iVar10 + 0x24));
    if (*(int *)(param_1 + 0x70) == 0) {
      sub_main_002A1120(param_1 + 0x6c);
    }
  }
  else {
    iVar1 = sub_main_0056CDC4(param_1 + 0x6c);
    iVar10 = 0;
    if (iVar1 != 0) {
      iVar10 = *(int *)(param_1 + 0x70);
    }
    if ((~*(ushort *)(iVar10 + 0x30) & 1) != 0) {
      piVar8 = *(int **)(param_1 + 0x90);
      if (piVar8 != (int *)0x0) {
        uVar2 = sub_main_00171F48();
        iVar10 = sub_main_001712AC(data_005DAC48,4,uVar2);
        (**(code **)(*piVar8 + 0x5c))(&uStack_a0,piVar8,*(undefined4 *)(iVar10 + 0x24));
        sub_main_002AE1D0(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x74));
        uVar12 = sub_main_0056CDC4(param_1 + 0x6c);
        iVar10 = (int)((ulonglong)uVar12 >> 0x20);
        bVar11 = (int)uVar12 != 0;
        if (bVar11) {
          iVar10 = *(int *)(param_1 + 0x70);
        }
        iVar1 = *(int *)(param_1 + 0x90);
        if (!bVar11) {
          iVar10 = 0;
        }
        *(int *)(iVar10 + 0x120) = iVar1;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0x8c) = 1;
        }
        piVar8 = *(int **)(iVar10 + 0x120);
        uVar2 = sub_main_00171F48();
        iVar10 = sub_main_001712AC(data_005DAC48,4,uVar2);
        (**(code **)(*piVar8 + 0x78))(piVar8,*(undefined4 *)(iVar10 + 0x54));
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      iVar10 = sub_main_0056CDC4(param_1 + 0x6c);
      uVar2 = 0;
      if (iVar10 != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x70);
      }
      sub_main_00243A6C(uVar2);
      iVar1 = sub_main_0056CDC4(param_1 + 0x6c);
      iVar10 = 0;
      if (iVar1 != 0) {
        iVar10 = *(int *)(param_1 + 0x70);
      }
      *(undefined1 *)(iVar10 + 0x160) = 0;
    }
  }
  uVar2 = sub_main_00171F48();
  iVar10 = sub_main_001712AC(data_005DAC48,4,uVar2);
  sub_main_00234A9C(*(undefined4 *)(iVar10 + 0x1c),param_1);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  sub_main_00255704(param_1);
  puVar5 = &uStack_68;
  uStack_64 = *(undefined4 *)(data_00255638 + 0x128);
  uStack_60 = *(undefined4 *)(data_00255638 + 300);
  uStack_68 = uVar9;
  puStack_5c = &data_0025563C;
LAB_00255184:
  sub_main_00178FC0(param_1,puVar5);
  return;
}

