//@flags: fpreg
//! 0x00268A48 sub_main_00268A48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00171FCC(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018627C(...);
extern "C" int * sub_main_00188828(...);
extern "C" void sub_main_0018BB28(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_0026B9AC(...);
extern "C" void sub_main_004ABF50(...);
extern int data_00268D7C;
extern undefined4 data_00268D80;
extern int data_00268D84;
extern int data_00268D88;
extern int data_00268D8C;
extern "C" void sub_main_00268A48(u8 *param_1,u8 *param_2)
{
  u8 *param_1_c = param_1;
  undefined2 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar5;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined4 uStack_94;
  short sStack_84;
  byte bStack_52;
  undefined2 uStack_3c;
  
  bVar2 = false;
  bVar3 = false;
  {
    int iVar4;
    int iVar10;
    undefined4 auStack_6c [4];
    undefined4 auStack_90 [3];
    uint uVar6;
    undefined1 auStack_5c [10];
    undefined1 auStack_80 [20];
    undefined4 auStack_48 [3];
    undefined1 auStack_38 [20];
    undefined4 uStack_98;
    iVar4 = sub_main_0018BF44();
    iVar10 = data_00268D7C;
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 0xa0);
    }
    if (iVar4 == 0 || iVar5 == 0) {
  LAB_002688ec:
      bVar13 = false;
    }
    else {
      iVar5 = sub_main_0018BF44();
      if (iVar5 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(iVar5 + 0xa0);
      }
      sub_main_004ABF50(auStack_90,uVar11);
      bVar3 = true;
      if (sStack_84 == 0) goto LAB_002688ec;
      iVar5 = sub_main_0018BF44();
      if (iVar5 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(iVar5 + 0xa0);
      }
      sub_main_004ABF50(auStack_6c,uVar11);
      uVar6 = *(uint *)(iVar10 + 0x150);
      bVar2 = true;
      bVar13 = uVar6 == 0;
      if (bVar13) {
        uVar6 = (uint)bStack_52;
      }
      if (bVar13 && uVar6 == 2) goto LAB_002688ec;
      bVar13 = true;
    }
    uVar11 = data_00268D80;
    if (bVar2) {
      auStack_6c[0] = data_00268D80;
      iVar5 = sub_main_0018627C(auStack_5c);
      sub_main_0018627C(iVar5 + -0xc);
    }
    if (bVar3) {
      auStack_90[0] = uVar11;
      iVar5 = sub_main_0018627C(auStack_80);
      sub_main_0018627C(iVar5 + -0xc);
    }
    if (bVar13) {
      iVar5 = sub_main_0018BF44();
      if (iVar5 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)(iVar5 + 0xa0);
      }
      sub_main_004ABF50(auStack_48,uVar12);
      *(undefined2 *)(param_1_c + 0x14) = uStack_3c;
      auStack_48[0] = uVar11;
      iVar5 = sub_main_0018627C(auStack_38);
      sub_main_0018627C(iVar5 + -0xc);
    }
    iVar5 = data_00268D84;
    uVar1 = *(undefined2 *)(param_1_c + 0x14);
    if (*(char *)(iVar10 + 0xd) == '\0') {
  LAB_00268a00:
      *(undefined2 *)(iVar5 + 0xc) = uVar1;
    }
    else {
      piVar7 = (int *)sub_main_00188828(*(undefined4 *)(iVar10 + 0x94));
      if (*piVar7 == 0) goto LAB_00268a00;
      *(undefined2 *)(*(int *)(iVar5 + 8) + *piVar7 * 2) = uVar1;
    }
    iVar5 = sub_main_0017F058();
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    sub_main_0017E9BC(iVar5 + 0x58);
    iVar4 = sub_main_0017F058();
    uVar8 = sub_main_00171FCC(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(param_1_c + 0x1c));
    uVar6 = uVar8;
    if (param_2 != 0) {
      uVar6 = (uint)*(byte *)(param_2 + 0x10);
    }
    if ((param_2 == 0 || uVar6 == 2) && (iVar4 = sub_main_0018BF44(), iVar4 != 0)) {
      iVar9 = sub_main_0018BF44();
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = *(int *)(iVar9 + 0xa0);
      }
      if (iVar9 != 0 && iVar4 != 0) {
        iVar4 = sub_main_0018BF44();
        if (iVar4 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = *(int **)(iVar4 + 0xa0);
        }
        uStack_98 = 0;
        uStack_94 = 1;
        iVar4 = (**(code **)(*piVar7 + 0x10))(piVar7,*(undefined2 *)(param_1_c + 0x14),0,1);
        if (iVar4 != 0) {
          iVar10 = sub_main_0018BF44();
          iVar10 = *(int *)(iVar10 + 0xd0);
          *(undefined1 *)(iVar10 + 0xe0) = 1;
          sub_main_00178848(&uStack_98);
          *(undefined4 *)(iVar10 + 0xe8) = uStack_98;
          *(undefined4 *)(iVar10 + 0xec) = uStack_94;
          *(undefined1 *)(param_1_c + 0x11) = 1;
          if (uVar8 != 0) {
            uStack_98 = 0x6f;
            uStack_94 = 1;
            sub_main_00178584(uVar8,2,0x10001,data_00268D88);
          }
          if (*(char *)(param_1_c + 0x28) == '\0') {
            sub_main_0026B9AC();
            *(undefined1 *)(param_1_c + 0x28) = 1;
          }
          goto LAB_00268b74;
        }
      }
    }
    *(undefined1 *)(param_1_c + 0x11) = 0;
    if (uVar8 != 0) {
      if (*(char *)(param_2 + 0x10) == '\x03') {
        uStack_98 = *(undefined4 *)(param_2 + 0x40);
        uStack_94 = 1;
        sub_main_00178584(uVar8,3,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
      }
      else {
        uStack_98 = 0x6f;
        uStack_94 = 0;
        sub_main_00178584(uVar8,3,data_00268D8C,data_00268D88);
      }
    }
    if (*(char *)(iVar10 + 0x20) != '\0') {
      iVar4 = sub_main_0018BF44();
      iVar10 = 0;
      if (iVar4 != 0) {
        iVar10 = *(int *)(iVar4 + 0xa0);
      }
      if (iVar4 != 0 && iVar10 != 0) {
        iVar10 = sub_main_0018BF44();
        if (iVar10 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = *(int **)(iVar10 + 0xa0);
        }
        uVar11 = (**(code **)(*piVar7 + 0x2c))(piVar7);
        sub_main_0018BB28(uVar11,0);
      }
    }
  }
LAB_00268b74:
  *(undefined4 *)(param_1_c + 0x1c) = 0;
  sub_main_0017EA10(iVar5 + 0x58);
  return;
}

