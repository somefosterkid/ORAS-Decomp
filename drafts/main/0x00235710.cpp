//@flags: fpreg
//! 0x00235710 sub_main_00235710
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" undefined4 sub_main_001003E0(...);
extern "C" int sub_main_001003E8(...);
extern "C" undefined4 * sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" int * sub_main_001797F0(...);
extern "C" int * sub_main_00184910(...);
extern "C" int sub_main_00185DB8(...);
extern "C" void sub_main_0018743C(...);
extern "C" ulonglong sub_main_0018746C(...);
extern "C" undefined8 sub_main_00187538(...);
extern "C" int sub_main_001882B8(...);
extern "C" int sub_main_0018B934(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" void sub_main_0030182C(...);
extern int data_005DB264;
extern "C" void sub_main_00235710(u8 *param_1,u8 *param_2)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 auStack_d0 [2];
  undefined1 auStack_c8 [80];
  undefined1 auStack_78 [16];
  char cStack_68;
  undefined1 auStack_60 [12];
  int iStack_54;
  undefined4 uStack_50;
  int iStack_48;
  undefined1 auStack_40 [12];
  int iStack_34;
  undefined4 uStack_30;
  int iStack_28;
  uint uVar7;
  
  if (*(char *)(param_1 + 0x9f) != '\0') {
    iVar8 = *(int *)(param_2 + 4);
    if (iVar8 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      iVar2 = sub_main_001003E8(iVar8);
      piVar3 = (int *)sub_main_00184910(iVar2 + 5);
      piVar9 = piVar3 + 1;
      *piVar3 = iVar2 + 1;
      sub_main_001882B8(iVar8,piVar9,iVar2 + 1);
    }
    uVar7 = 0;
    uVar6 = 0;
    iVar8 = 0;
    cVar1 = (char)*piVar9;
    piVar3 = piVar9;
    while (cVar1 != '\0') {
      iVar2 = *piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
      uVar5 = (int)(char)iVar2 + uVar7;
      iVar8 = iVar8 + (char)iVar2;
      uVar7 = uVar5 & 0xff;
      uVar6 = (undefined1)uVar5;
      cVar1 = *(char *)piVar3;
    }
    bVar10 = piVar9 == (int *)0x0;
    if (!bVar10) {
      piVar3 = piVar9 + -1;
      bVar10 = piVar3 == (int *)0x0;
    }
    if (!bVar10) {
      if ((code *)piVar3[-2] == (code *)0x0) {
        sub_main_0030182C();
      }
      else {
        (*(code *)piVar3[-2])();
      }
    }
    *(undefined1 *)(param_1 + 8) = uVar6;
    *(int *)(param_1 + 0xc) = iVar8;
    if (*(int *)(param_1 + 0xa4) != 0) {
      sub_main_00173254(auStack_40);
      sub_main_002A2318(auStack_60,0x10);
      iVar8 = *(int *)(param_2 + 4);
      if (iVar8 == 0) {
        piVar9 = (int *)0x0;
      }
      else {
        iVar2 = sub_main_001003E8(iVar8);
        piVar3 = (int *)sub_main_00184910(iVar2 + 5);
        piVar9 = piVar3 + 1;
        *piVar3 = iVar2 + 1;
        sub_main_001882B8(iVar8,piVar9,iVar2 + 1);
      }
      if (*(int *)(param_2 + 4) != 0) {
        uVar4 = sub_main_001003E0();
      } else {
        uVar4 = 0;
      }
      piVar3 = (int *)sub_main_001797F0(auStack_40,piVar9,uVar4,0xffffffff);
      bVar10 = piVar9 == (int *)0x0;
      if (!bVar10) {
        piVar3 = piVar9 + -1;
        bVar10 = piVar3 == (int *)0x0;
      }
      if (!bVar10) {
        if (!((code *)piVar3[-2] == (code *)0x0)) {
          (*(code *)piVar3[-2])();
        }
        else {
          sub_main_0030182C();
        }
      }
      auStack_d0[0] = data_005DB264;
      cStack_68 = '\0';
      sub_main_0018743C(auStack_d0);
      if (cStack_68 == '\0') {
        sub_main_0018746C(auStack_d0,iStack_34 + iStack_28,uStack_30);
      }
      if (cStack_68 == '\0') {
        sub_main_00187538(auStack_d0,auStack_78);
        cStack_68 = '\x01';
      }
      sub_main_001797F0(auStack_60,auStack_78,0x10,0xffffffff);
      piVar9 = *(int **)(param_1 + 0xa4);
      iVar8 = sub_main_00185DB8(auStack_c8,iStack_48 + iStack_54,uStack_50);
      uVar5 = *(int *)(iVar8 + 0x10) - *(int *)(iVar8 + 0xc);
      uVar7 = piVar9[9];
      bVar10 = uVar7 <= uVar5;
      if (bVar10) {
        uVar7 = piVar9[10];
      }
      if (bVar10 && uVar5 <= uVar7) {
        sub_main_0018B934(piVar9 + 3,iVar8);
        (**(code **)(*piVar9 + 0x20))(piVar9);
      }
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_c8);
      sub_main_0017328C(auStack_60);
      sub_main_0017328C(auStack_40);
    }
  }
  return;
}

