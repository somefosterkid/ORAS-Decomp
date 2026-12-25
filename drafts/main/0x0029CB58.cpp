//! 0x0029CB58 sub_main_0029CB58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(int param_1,code *param_2,int param_3,int param_4);
extern "C" int *sub_main_001722D0(code *, int);
extern "C" int * sub_main_00184910(u32 size);
extern int data_0029D0E4;
extern undefined4 * data_0029D0E8;
extern int data_0029D0EC;
extern int data_0029D0F0;
extern "C" void sub_main_0029CB58(u8 *param_1,code *param_2)
{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint *puStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  uint *puStack_2c;
  
  piVar5 = (int *)sub_main_001722D0(param_2,0);
  iVar4 = data_0029D0E4;
  if (piVar5 == (int *)0x0) {
    sub_main_0010018C(&puStack_48,data_0029D0EC,0x18,1);
    piVar5 = piStack_38;
    piVar13 = (int *)*piStack_38;
    puVar2 = data_0029D0E8;
    while (piVar12 = piVar13, data_0029D0E8 = puVar2, piVar12 != piVar5) {
      piVar13 = piStack_38;
      if (piVar12 != piStack_38) {
        piVar13 = (int *)*piVar12;
        *(int **)piVar12[1] = piVar13;
        *(int *)(*piVar12 + 4) = piVar12[1];
        iStack_34 = iStack_34 + -1;
        (**(code **)piVar12[2])(piVar12 + 2);
        *piVar12 = (int)piStack_44;
        puVar2 = data_0029D0E8;
        piStack_44 = piVar12;
      }
    }
    iVar6 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    if (3 < (uint)(*(int *)(iVar6 + 0x10) - iVar9)) {
      puVar7 = (uint *)(*(int *)(iVar6 + 0x18) + *(int *)(iVar6 + 0xc) + iVar9);
      uVar11 = 0;
      uVar10 = *puVar7;
      bVar1 = *(byte *)((int)puVar7 + 3);
      *(int *)(param_1 + 0xc) = iVar9 + 4;
LAB_0029cec8:
      if ((uVar11 < (uVar10 & 0xffffff | (uint)bVar1 << 0x18)) && (*(char *)(param_1 + 4) == '\0'))
      {
        (**(code **)(*(int *)*puVar2 + 0xc))((int *)*puVar2,param_1,&piStack_30);
        piVar13 = piStack_30;
        piVar5 = piStack_38;
        if (*(char *)(param_1 + 4) == '\0') goto LAB_0029cdcc;
        piVar12 = (int *)*piStack_38;
        while (piVar3 = piVar12, piVar3 != piVar5) {
          piVar12 = piStack_38;
          if (piVar3 != piStack_38) {
            piVar12 = (int *)*piVar3;
            *(int **)piVar3[1] = piVar12;
            *(int *)(*piVar3 + 4) = piVar3[1];
            iStack_34 = iStack_34 + -1;
            (**(code **)piVar3[2])(piVar3 + 2);
            *piVar3 = (int)piStack_44;
            piStack_44 = piVar3;
          }
        }
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))(piVar13);
        }
      }
      goto LAB_0029cedc;
    }
    *(undefined1 *)(param_1 + 4) = 1;
LAB_0029cedc:
    __aeabi_vec_dtor(&puStack_48,data_0029D0F0,0x18,1);
  }
  else {
    piVar12 = (int *)piVar5[4];
    piVar13 = (int *)*piVar12;
    puVar2 = data_0029D0E8;
    while (piVar3 = piVar13, data_0029D0E8 = puVar2, piVar3 != piVar12) {
      piVar13 = (int *)piVar5[4];
      if (piVar3 != (int *)piVar5[4]) {
        piVar13 = (int *)*piVar3;
        *(int **)piVar3[1] = piVar13;
        *(int *)(*piVar3 + 4) = piVar3[1];
        piVar5[5] = piVar5[5] + -1;
        (**(code **)piVar3[2])(piVar3 + 2);
        *piVar3 = piVar5[1];
        piVar5[1] = (int)piVar3;
        puVar2 = data_0029D0E8;
      }
    }
    iVar6 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar6 + 0x10) - iVar9) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      puVar7 = (uint *)(*(int *)(iVar6 + 0x18) + *(int *)(iVar6 + 0xc) + iVar9);
      uVar11 = 0;
      uVar10 = *puVar7;
      bVar1 = *(byte *)((int)puVar7 + 3);
      *(int *)(param_1 + 0xc) = iVar9 + 4;
      while ((uVar11 < (uVar10 & 0xffffff | (uint)bVar1 << 0x18) && (*(char *)(param_1 + 4) == '\0')
             )) {
        (**(code **)(*(int *)*puVar2 + 0xc))((int *)*puVar2,param_1);
        puVar7 = puStack_48;
        if (*(char *)(param_1 + 4) != '\0') {
          piVar12 = (int *)piVar5[4];
          piVar13 = (int *)*piVar12;
          while (piVar3 = piVar13, piVar3 != piVar12) {
            piVar13 = (int *)piVar5[4];
            if (piVar3 != (int *)piVar5[4]) {
              piVar13 = (int *)*piVar3;
              *(int **)piVar3[1] = piVar13;
              *(int *)(*piVar3 + 4) = piVar3[1];
              piVar5[5] = piVar5[5] + -1;
              (**(code **)piVar3[2])(piVar3 + 2);
              *piVar3 = piVar5[1];
              piVar5[1] = (int)piVar3;
            }
          }
          if (puVar7 == (uint *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0029cb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*puVar7 + 4))(puVar7);
          return;
        }
        piVar13 = (int *)piVar5[1];
        iVar6 = piVar5[4];
        if (piVar13 == (int *)0x0) {
          if (piVar5[2] == piVar5[3]) {
            if (*piVar5 == 0) {
              puStack_48 = (uint *)0x20;
            }
            else {
              uVar8 = *(uint *)(*piVar5 + 4);
              puStack_48 = (uint *)(uVar8 + (uVar8 >> 1) + (uVar8 >> 3));
              if (puStack_48 < (uint *)(uVar8 + 0x20)) {
                puStack_48 = (uint *)(uVar8 + 0x20);
              }
            }
            piStack_44 = (int *)sub_main_00184910(0xc);
            iVar9 = sub_main_00184910((int)puStack_48 << 4);
            piStack_44[2] = iVar9;
            *piStack_44 = *piVar5;
            piStack_44[1] = (int)puStack_48;
            *piVar5 = (int)piStack_44;
            iVar9 = piStack_44[2];
            piVar5[2] = iVar9;
            piVar5[3] = iVar9 + (int)puStack_48 * 0x10;
          }
          piVar13 = (int *)piVar5[2];
          piVar5[2] = (int)(piVar13 + 4);
        }
        else {
          piVar5[1] = *piVar13;
        }
        if (piVar13 + 2 != (int *)0x0) {
          piVar13[3] = (int)puVar7;
          puVar7 = (uint *)0x0;
          piVar13[2] = iVar4;
        }
        *piVar13 = iVar6;
        piVar13[1] = *(int *)(iVar6 + 4);
        **(undefined4 **)(iVar6 + 4) = piVar13;
        *(int **)(iVar6 + 4) = piVar13;
        piVar5[5] = piVar5[5] + 1;
        if (puVar7 != (uint *)0x0) {
          (**(code **)(*puVar7 + 4))(puVar7);
        }
        uVar11 = uVar11 + 1;
      }
    }
  }
  return;
LAB_0029cdcc:
  if (piStack_44 == (int *)0x0) {
    if (piStack_40 == piStack_3c) {
      if (puStack_48 == (uint *)0x0) {
        piStack_30 = (int *)0x20;
      }
      else {
        uVar8 = puStack_48[1];
        piStack_30 = (int *)(uVar8 + (uVar8 >> 1) + (uVar8 >> 3));
        if (piStack_30 < (int *)(uVar8 + 0x20)) {
          piStack_30 = (int *)(uVar8 + 0x20);
        }
      }
      puStack_2c = (uint *)sub_main_00184910(0xc);
      uVar8 = sub_main_00184910((int)piStack_30 << 4);
      puStack_2c[2] = uVar8;
      *puStack_2c = (uint)puStack_48;
      puStack_2c[1] = (uint)piStack_30;
      puStack_48 = puStack_2c;
      piStack_40 = (int *)puStack_2c[2];
      piStack_3c = piStack_40 + (int)piStack_30 * 4;
    }
    piVar12 = piStack_40;
    piStack_40 = piStack_40 + 4;
  }
  else {
    piVar12 = piStack_44;
    piStack_44 = (int *)*piStack_44;
  }
  if (piVar12 + 2 != (int *)0x0) {
    piVar12[3] = (int)piVar13;
    piVar13 = (int *)0x0;
    piVar12[2] = iVar4;
  }
  *piVar12 = (int)piVar5;
  piVar12[1] = piVar5[1];
  *(int **)piVar5[1] = piVar12;
  piVar5[1] = (int)piVar12;
  iStack_34 = iStack_34 + 1;
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 4))(piVar13);
  }
  uVar11 = uVar11 + 1;
  goto LAB_0029cec8;
}

