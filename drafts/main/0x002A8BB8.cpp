//@flags: fpreg
//! 0x002A8BB8 sub_main_002A8BB8
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_001792E0(undefined4 *param_1);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018BCBC(undefined4 *param_1);
extern "C" undefined4 sub_main_0022D57C(...);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" undefined4 * sub_main_002394C8(undefined4 *param_1,int param_2,int param_3,int param_4);
extern "C" int * sub_main_00246EAC(uint param_1,undefined4 param_2);
extern "C" int sub_main_00246FAC(...);
extern "C" void sub_main_002A1120(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_0053AF70(...);
extern "C" int * sub_main_0056E45C(...);
extern int data_0066AB78;
extern int data_002A8F88;
extern int data_00598E78;
extern undefined4 data_00612588;
extern int data_006699FC;
extern u32 data_005D960C[];
extern u8 data_005D6F64[];
extern undefined4 data_002A8FA0[];
extern undefined4 data_00669A10[];
extern undefined4 data_00599CF4;
extern u8 data_0060EF28[];
extern int data_00669A78;
extern "C" undefined4 sub_main_002A8BB8(void)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint auStack_60 [3];
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  
  iVar2 = sub_main_00171F48();
  iVar4 = data_0066AB78;
  iVar7 = data_0066AB78;
  if (iVar2 == 0) {
    piVar3 = (int *)(iVar4 + 0xc);
  }
  else {
    piVar3 = (int *)(*(int *)(iVar4 + 8) + iVar2 * 4);
  }
  if (*piVar3 != 0) {
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)(iVar7 + 0xc);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(iVar7 + 8) + iVar4 * 4);
    }
    (**(code **)(*(int *)*puVar5 + 0xc))((int *)*puVar5);
  }
  iVar4 = data_002A8F88;
  piVar3 = (int *)sub_main_00246EAC(*(undefined4 *)(data_002A8F88 + 0x28),0);
  uVar6 = 0;
  if (piVar3 != (int *)0x0) {
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(data_00598E78,4,uVar6);
    iVar7 = *(int *)(iVar7 + 0x30);
    *(undefined1 *)((int)piVar3 + 0xea) = *(undefined1 *)(iVar7 + 6);
    piVar3[0x3b] = *(int *)(iVar7 + 8);
    sub_main_0017F424(piVar3 + 0x3c,iVar7 + 0xc);
    piVar3[0x3e] = *(int *)(iVar7 + 0x14);
    sub_main_0017F424(piVar3 + 0x3f,iVar7 + 0x18);
    sub_main_0017F424(piVar3 + 0x41,iVar7 + 0x20);
    uVar1 = data_00612588;
    piVar3[0x43] = *(int *)(iVar7 + 0x28);
    *(undefined1 *)(piVar3 + 0x44) = *(undefined1 *)(iVar7 + 0x2c);
    CopyBlockTo<u32, 3>((u32 *) &piVar3[0x45], (const u32 *) &*(int *)(iVar7 + 0x30));
    uVar9 = piVar3[0x16];
    if ((uVar9 & 0x3fffff) == 0) {
      sub_main_001788F4(data_006699FC,0xd8,uVar1,0);
      uVar9 = 0;
    }
    *(undefined2 *)(piVar3 + 0x26) = 2;
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(data_00598E78,4,uVar6);
    sub_main_0022D57C(*(undefined4 *)(iVar7 + 0x24),piVar3);
    uVar6 = sub_main_00171F48();
    sub_main_001712AC(data_00598E78,1,uVar6);
    piVar11 = (int *)*data_005D960C;
    sub_main_0018BCBC(auStack_60);
    iVar2 = (**(code **)(*piVar11 + 8))(piVar11,auStack_60);
    iVar7 = 0;
    if (iVar2 != 0) {
      iVar7 = iStack_4c;
    }
    if (iVar2 != 0 && iVar7 != 0) {
      iVar7 = (**(code **)(*piVar11 + 0x1c))(piVar11,*piStack_50 + 8);
      piVar3[0x23] = iVar7;
    }
    sub_main_0056E45C(auStack_60);
    (**(code **)(*piVar3 + 0x34))(piVar3,*(code **)(*piVar3 + 0x34),4,0);
    iVar2 = sub_main_00246FAC(piVar3,500);
    iVar7 = ((int)data_005D6F64);
    uVar6 = 0;
    if (iVar2 != 0) {
      iVar2 = sub_main_00171F48();
      if (iVar2 == 0) {
        piVar11 = (int *)(iVar7 + 0xc);
      }
      else {
        piVar11 = (int *)(*(int *)(iVar7 + 8) + iVar2 * 4);
      }
      if (*piVar11 == 0) {
        iVar7 = sub_main_00171F48();
        if (iVar7 == 0) {
          *(uint *)(((int)data_005D6F64) + 0xc) = uVar9;
        }
        else {
          *(uint *)(*(int *)(((int)data_005D6F64) + 8) + iVar7 * 4) = uVar9;
        }
        iVar7 = sub_main_00171F48();
        if (iVar7 == 0) {
          *(undefined4 *)(data_0060EF28 + 0xc) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(data_0060EF28 + 8) + iVar7 * 4) = 0;
        }
      }
      if (piVar3[7] == 0) {
        sub_main_002A1120(piVar3 + 6);
      }
      iVar7 = data_0066AB78;
      iVar8 = sub_main_00171F48();
      iVar2 = data_0066AB78;
      if (iVar8 == 0) {
        piVar11 = (int *)(iVar7 + 0xc);
      }
      else {
        piVar11 = (int *)(*(int *)(iVar7 + 8) + iVar8 * 4);
      }
      if (*piVar11 != 0) {
        iVar7 = sub_main_00171F48();
        if (iVar7 == 0) {
          puVar5 = (undefined4 *)(iVar2 + 0xc);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar7 * 4);
        }
        auStack_60[0] = uVar9;
        (**(code **)(*(int *)*puVar5 + 0x10))((int *)*puVar5,auStack_60);
      }
      puVar5 = (undefined4 *)sub_main_002394C8(auStack_60,0,1,0);
      *(undefined4 * *)puVar5 = data_002A8FA0;
      uVar6 = *(undefined4 *)(iVar4 + 0x18);
      puVar5 = (undefined4 *)sub_main_001792E0(puVar5 + 0xb);
      *(undefined4 * *)puVar5 = data_00669A10;
      puVar5[5] = uVar6;
      puVar5[3] = 0;
      sub_main_00238E8C(puVar5 + -0xb,puVar5);
      sub_main_002391D8(puVar5 + -0xb);
      uVar6 = data_00599CF4;
      while (piStack_50 != (int *)0x0) {
        iVar4 = sub_main_004ACA78();
        uVar10 = *(uint *)(iVar4 + 0x20);
        uVar9 = piVar3[0x16];
        if ((uVar9 & 0x3fffff) == 0) {
          uVar9 = 0;
          sub_main_001788F4(data_006699FC,0xd8,uVar1,0);
        }
        if (uVar10 == uVar9) {
          iVar4 = iStack_54;
          if (piStack_50 == (int *)0x0) {
            sub_main_001788F4(data_00669A78,uVar6,0xa0000007,0);
            iVar4 = 0;
          }
          if (*(int *)(iVar4 + 0x1c) == 0) {
            sub_main_002A1120();
          }
        }
        sub_main_00238F30(auStack_60,0);
      }
      sub_main_0053AF70(auStack_60);
      uVar6 = 1;
    }
  }
  return uVar6;
}

