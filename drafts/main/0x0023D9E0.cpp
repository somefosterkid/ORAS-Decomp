//@flags: fpreg
//! 0x0023D9E0 sub_main_0023D9E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059C94C[];
extern u8 data_006124E0[];
extern u8 data_0066AB78[];
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0017F058(...);
extern "C" uint * sub_main_00188828(int param_1);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0018CCFC(...);
extern "C" int * sub_main_0024055C(...);
extern "C" undefined4 sub_main_002A5ED0(int param_1,int param_2);
extern "C" undefined4 sub_main_0052DADC(...);
extern "C" int * sub_main_0056E45C(...);
extern "C" undefined4 sub_main_0023D9E0(u8 *param_1,uint param_2)
{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int *piStack_38;
  int iStack_34;
  u8 *iStack_2c;
  uint uStack_28;
  
  iVar1 = ((int)data_006124E0);
  iStack_2c = param_1;
  uStack_28 = param_2;
  if (*(char *)(((int)data_006124E0) + 0x11) == '\0') {
    iVar3 = sub_main_0017F058();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    iVar3 = iVar3 + 0x58;
  }
  else {
    iVar3 = sub_main_0017F058();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    iVar3 = iVar3 + 0x88;
  }
  sub_main_0017E9BC();
  piVar4 = (int *)sub_main_0024055C(param_1,uStack_28 & 0xffff);
  if (piVar4 == (int *)0x0) {
    sub_main_0017EA10(iVar3);
    return 0;
  }
  if (piVar4[0x1d] == 1) {
    piVar5 = *(int **)(param_1 + 0x150);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))(piVar5,uStack_28 & 0xffff);
    }
    sub_main_0052DADC(param_1 + 0x160,&uStack_28);
    piVar5 = (int *)(uint)*(byte *)(piVar4 + 1);
    bVar12 = piVar5 != (int *)0x3;
    if (bVar12) {
      piVar5 = (int *)piVar4[0xf];
    }
    if (bVar12 && piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
      *(undefined1 *)(piVar4 + 1) = 3;
    }
    (**(code **)(*piVar4 + 4))(piVar4);
    iVar6 = sub_main_0018BF44();
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar1 + 0xa8);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      sub_main_0018BCBC(auStack_48);
      (**(code **)(**(int **)(iVar1 + 0xa8) + 8))(*(int **)(iVar1 + 0xa8),auStack_48);
      iVar7 = ((int)data_0066AB78);
      while (uVar9 = uStack_28, iStack_34 != 0) {
        uVar2 = (ushort)uStack_28;
        iVar6 = *piStack_38;
        sub_main_0018CCFC(iVar6 + 8);
        *(ushort *)(*(int *)(iVar6 + 0xc) + 6) = (ushort)((uVar9 & 0xff) << 8) | uVar2 >> 8;
        *(undefined1 *)(iVar6 + 0x6d) = 0;
        if (*(char *)(iVar1 + 0xd) == '\0') {
LAB_0023d9c4:
          iVar6 = *(int *)(iVar7 + 0xc);
LAB_0023d9c8:
          iVar10 = 0;
          if (iVar6 != 0) goto LAB_0023d9d0;
        }
        else {
          puVar8 = (uint *)sub_main_00188828(*(undefined4 *)(iVar1 + 0x94));
          uVar9 = *puVar8;
          if (uVar9 == 0) goto LAB_0023d9c4;
          iVar6 = **(int **)(iVar7 + 0x44);
          if (uVar9 < (uint)((*(int **)(iVar7 + 0x44))[1] - iVar6 >> 2)) {
            iVar6 = *(int *)(*(int *)(iVar6 + uVar9 * 4) + 8);
            goto LAB_0023d9c8;
          }
          sub_main_001788F4(((int)data_0059C94C),0x49,0xe0000003,0);
          iVar6 = -1;
LAB_0023d9d0:
          iVar10 = *(int *)(iVar6 + 0xc);
        }
        if (*(char *)(iVar10 + 0x84) == '\x02') {
          bVar12 = true;
LAB_0023da00:
          if (bVar12) {
LAB_0023da08:
            if (*(char *)(iVar1 + 4) == '\0') {
              sub_main_00160294(iVar10 + 0x60);
            }
          }
        }
        else {
          if (*(char *)(iVar10 + 0x84) != '\x01') {
            bVar12 = false;
            goto LAB_0023da00;
          }
          if ((*(uint *)(iVar10 + 0x80) != 0) &&
             ((*(uint *)(iVar10 + 0x80) & ~*(uint *)(iVar1 + 0x54)) == 0)) goto LAB_0023da08;
        }
        if (*(char *)(iVar1 + 0xd) == '\0') {
LAB_0023daa4:
          iVar6 = *(int *)(iVar7 + 0xc);
LAB_0023daa8:
          uVar11 = 0;
          if (iVar6 != 0) goto LAB_0023dab0;
        }
        else {
          puVar8 = (uint *)sub_main_00188828(*(undefined4 *)(iVar1 + 0x94));
          uVar9 = *puVar8;
          if (uVar9 == 0) goto LAB_0023daa4;
          iVar6 = **(int **)(iVar7 + 0x44);
          if (uVar9 < (uint)((*(int **)(iVar7 + 0x44))[1] - iVar6 >> 2)) {
            iVar6 = *(int *)(*(int *)(iVar6 + uVar9 * 4) + 8);
            goto LAB_0023daa8;
          }
          sub_main_001788F4(((int)data_0059C94C),0x49,0xe0000003,0);
          iVar6 = -1;
LAB_0023dab0:
          uVar11 = *(undefined4 *)(iVar6 + 0xc);
        }
        sub_main_002A5ED0(uVar11,*piStack_38 + 8);
        piVar4 = (int *)*piStack_38;
        if (piVar4 != piStack_38) {
          *(int *)piVar4[1] = *piVar4;
          *(int *)(*piVar4 + 4) = piVar4[1];
          iStack_34 = iStack_34 + -1;
          (**(code **)piVar4[2])(piVar4 + 2);
          *piVar4 = (int)piStack_44;
          piStack_44 = piVar4;
        }
        if (*(char *)(iVar10 + 0x84) == '\x02') {
          bVar12 = true;
LAB_0023db38:
          if (bVar12) {
LAB_0023db40:
            if (*(char *)(iVar1 + 4) == '\0') {
              sub_main_0016035C(iVar10 + 0x60);
            }
          }
        }
        else {
          if (*(char *)(iVar10 + 0x84) != '\x01') {
            bVar12 = false;
            goto LAB_0023db38;
          }
          if ((*(uint *)(iVar10 + 0x80) != 0) &&
             ((*(uint *)(iVar10 + 0x80) & ~*(uint *)(iVar1 + 0x54)) == 0)) goto LAB_0023db40;
        }
      }
      sub_main_0056E45C(auStack_48);
    }
  }
  else {
    piVar4[0x1d] = piVar4[0x1d] + -1;
  }
  sub_main_0017EA10(iVar3);
  return 1;
}

