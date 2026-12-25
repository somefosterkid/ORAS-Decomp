//! 0x0026848C sub_main_0026848C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0017F058(...);
extern "C" uint * sub_main_00188828(int param_1);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_0018D5DC(...);
extern "C" undefined4 sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00263190(int param_1,int param_2);
extern "C" int * sub_main_0056E45C(...);
extern "C" int sub_main_0056E52C(...);
extern u8 data_0059C94C[];
extern u8 data_0066AB78[];
extern u8 data_0066AB7C[];
extern int data_002687DC;
extern "C" undefined4 sub_main_0026848C(undefined4 param_1,u8 *param_2)
{
  u8 *param_2_c = param_2;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [104];
  undefined1 auStack_40 [28];
  
  sub_main_0018BCBC(auStack_40);
  iVar1 = sub_main_0018BF44();
  sub_main_0017E9BC(iVar1 + 0x58);
  sub_main_0056E52C(auStack_40,iVar1 + 0x34);
  sub_main_0017EA10(iVar1 + 0x58);
  piVar10 = (int *)**(int **)(param_2_c + 0x14);
  do {
    if (piVar10 == (int *)*(int *)(param_2_c + 0x14)) {
      sub_main_0056E45C(auStack_40);
      return 1;
    }
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    piStack_b8 = (int *)0x0;
    piStack_b4 = (int *)0x0;
    piStack_b0 = (int *)0x0;
    iStack_ac = 0;
    sub_main_0018D5DC(&uStack_c0,0);
    *piStack_b8 = (int)piStack_b8;
    piStack_b8[1] = (int)piStack_b8;
    piVar9 = (int *)piVar10[9];
    iVar6 = *piStack_b8;
    piVar5 = piStack_b8 + 0x1c;
    piStack_b0 = piStack_b8;
    iVar1 = data_002687DC;
    for (piVar7 = (int *)*piVar9; piStack_b8 = piVar5, data_002687DC = iVar1, piVar7 != piVar9;
        piVar7 = (int *)*piVar7) {
      if (piStack_bc == (int *)0x0) {
        if (piStack_b8 == piStack_b4) {
          sub_main_0018D5DC(&uStack_c0,0);
        }
        piVar5 = piStack_b8;
        piStack_b8 = piStack_b8 + 0x1c;
      }
      else {
        piVar5 = piStack_bc;
        piStack_bc = (int *)*piStack_bc;
      }
      if (piVar5 + 2 != (int *)0x0) {
        sub_main_00205560(piVar5 + 2,piVar7 + 2);
      }
      *piVar5 = iVar6;
      piVar5[1] = *(int *)(iVar6 + 4);
      **(int * * *)(iVar6 + 4) = piVar5;
      *(int **)(iVar6 + 4) = piVar5;
      iStack_ac = iStack_ac + 1;
      piVar5 = piStack_b8;
      iVar1 = data_002687DC;
    }
    if (*(char *)(iVar1 + 0xd) == '\0') {
LAB_00268460:
      iVar6 = *(int *)(data_0066AB7C + 8);
LAB_00268468:
      if (iVar6 != 0) goto LAB_00268474;
      iVar6 = 0;
    }
    else {
      puVar2 = (uint *)sub_main_00188828(*(undefined4 *)(iVar1 + 0x94));
      uVar3 = *puVar2;
      if (uVar3 == 0) goto LAB_00268460;
      iVar6 = **(int **)(data_0066AB78 + 0x44);
      if (uVar3 < (uint)((*(int **)(data_0066AB78 + 0x44))[1] - iVar6 >> 2)) {
        iVar6 = *(int *)(*(int *)(iVar6 + uVar3 * 4) + 8);
        goto LAB_00268468;
      }
      sub_main_001788F4(((int)data_0059C94C),0x49,0xe0000003,0);
      iVar6 = -1;
LAB_00268474:
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    sub_main_0017E9BC();
    (**(code **)(**(int **)(iVar1 + 0xa8) + 0x14))(*(int **)(iVar1 + 0xa8),iVar6 + 0x54,&uStack_c0);
    sub_main_0017EA10(iVar6 + 0x58);
    if (*(char *)(iVar1 + 0xd) == '\0') {
LAB_00268524:
      iVar1 = *(int *)(data_0066AB7C + 8);
LAB_0026852c:
      iVar6 = 0;
      if (iVar1 != 0) goto LAB_00268534;
    }
    else {
      puVar2 = (uint *)sub_main_00188828(*(undefined4 *)(iVar1 + 0x94));
      uVar3 = *puVar2;
      if (uVar3 == 0) goto LAB_00268524;
      iVar1 = **(int **)(data_0066AB78 + 0x44);
      if (uVar3 < (uint)((*(int **)(data_0066AB78 + 0x44))[1] - iVar1 >> 2)) {
        iVar1 = *(int *)(*(int *)(iVar1 + uVar3 * 4) + 8);
        goto LAB_0026852c;
      }
      sub_main_001788F4(((int)data_0059C94C),0x49,0xe0000003,0);
      iVar1 = -1;
LAB_00268534:
      iVar6 = *(int *)(iVar1 + 0xc);
    }
    iVar8 = *(int *)(iVar6 + 0xd0);
    iVar6 = sub_main_0017F058();
    iVar1 = 0;
    if (iVar6 != 0) {
      iVar1 = *(int *)(iVar6 + 0xc);
    }
    sub_main_0017E9BC();
    if (*(int *)(iVar8 + 8) == 0) {
      sub_main_0017EA10(iVar1 + 0x58);
    }
    else {
      sub_main_0017EA10(iVar1 + 0x58);
      for (piVar7 = (int *)*piStack_b0; piVar7 != piStack_b0; piVar7 = (int *)*piVar7) {
        uVar4 = sub_main_00205560(auStack_a8,piVar7 + 2);
        iVar1 = sub_main_00263190(iVar8,uVar4);
        sub_main_00205618(auStack_a8);
        if (iVar1 != 0) break;
      }
    }
    piVar10 = (int *)*piVar10;
    sub_main_0056E45C(&uStack_c0);
  } while( true );
}

