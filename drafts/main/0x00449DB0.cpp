//@flags: O2
//! 0x00449DB0 sub_main_00449DB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0058C174[];
extern u8 data_005D5294[];
extern u8 data_005D6CCC[];
extern undefined4 data_005DFC78[];
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00147190(...);
extern "C" int * sub_main_00150148(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_001505DC(void);
extern "C" int sub_main_00179B5C(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00270C8C(...);
extern "C" undefined4 sub_main_00449DB0(u8 *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3; int *iVar3_p;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [4];
  
  if ((*(char *)(param_1 + 0x15) != '\0') || (*(char *)(param_1 + 0x14) == '\0')) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x15) = 1;
  uVar5 = ((undefined4)0xEA60);
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = (int *)sub_main_00150148(1,uVar5);
  iVar8 = *(int *)(param_1 + 0x2c);
  piVar11 = *(int **)(iVar8 + 0x10);
  piVar9 = (int *)*piVar11;
  while (piVar13 = piVar9, piVar13 != piVar11) {
    piVar9 = *(int **)(iVar8 + 0x10);
    if (piVar13 != *(int **)(iVar8 + 0x10)) {
      piVar9 = (int *)*piVar13;
      *(int **)piVar13[1] = piVar9;
      *(int *)(*piVar13 + 4) = piVar13[1];
      *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
      (**(code **)piVar13[2])(piVar13 + 2);
      *piVar13 = *(undefined4 *)(iVar8 + 4);
      *(int **)(iVar8 + 4) = piVar13;
    }
  }
  uVar14 = 0;
  iStack_34 = ((int)data_005D6CCC);
  uStack_30 = ((undefined4)data_005D5294);
  do {
    piVar9 = *(int **)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + uVar14 * 4 + 0x24);
    piVar11 = (int *)piVar9[1];
    iVar12 = piVar9[4];
    if (piVar11 == (int *)0x0) {
      if (piVar9[2] == piVar9[3]) {
        if (*piVar9 == 0) {
          uVar10 = 0x20;
        }
        else {
          uVar2 = *(uint *)(*piVar9 + 4);
          uVar10 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
          if (uVar10 < uVar2 + 0x20) {
            uVar10 = uVar2 + 0x20;
          }
        }
        piVar11 = (int *)sub_main_00184910(0xc);
        iVar3_p = sub_main_00184910(uVar10 * 0x50);
        ((int * *)piVar11)[2] = iVar3_p;
        *piVar11 = *piVar9;
        piVar11[1] = uVar10;
        *piVar9 = (int)piVar11;
        iVar3 = piVar11[2];
        piVar9[3] = iVar3 + uVar10 * 0x50;
        piVar9[2] = iVar3;
      }
      piVar11 = (int *)piVar9[2];
      piVar9[2] = (int)(piVar11 + 0x14);
    }
    else {
      piVar9[1] = *piVar11;
    }
    if (piVar11 + 2 != (int *)0x0) {
      piVar11[2] = iStack_34;
      piVar11[3] = *(int *)(iVar8 + 4);
      iVar3 = *(int *)(iVar8 + 0xc);
      piVar11[4] = *(int *)(iVar8 + 8);
      piVar11[5] = iVar3;
      piVar11[6] = *(int *)(iVar8 + 0x10);
      piVar11[7] = *(int *)(iVar8 + 0x14);
      iVar3 = sub_main_00179B5C(piVar11 + 8,iVar8 + 0x18);
      piVar13 = (int *)(iVar3 + 0x20);
      *piVar13 = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      uVar10 = *(int *)(iVar8 + 0x3c) - *(int *)(iVar8 + 0x38) >> 2;
      uVar2 = 0x20;
      if (0x1f < uVar10) {
        uVar2 = uVar10;
      }
      puVar4 = (undefined4 *)sub_main_00184910(uVar2 << 2);
      *piVar13 = (int)puVar4;
      puVar7 = *(undefined4 **)(iVar8 + 0x3c);
      for (puVar6 = *(undefined4 **)(iVar8 + 0x38); puVar6 != puVar7; puVar6 = puVar6 + 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar6;
        }
        puVar4 = puVar4 + 1;
      }
      *(uint *)(iVar3 + 0x24) =
           *piVar13 + (*(int *)(iVar8 + 0x3c) - *(int *)(iVar8 + 0x38) & 0xfffffffcU);
      *(uint *)(iVar3 + 0x28) = *piVar13 + uVar2 * 4;
      *(undefined4 *)(iVar3 + -0x18) = uStack_30;
    }
    *piVar11 = iVar12;
    uVar14 = uVar14 + 1;
    piVar11[1] = *(int *)(iVar12 + 4);
    **(int * * *)(iVar12 + 4) = piVar11;
    *(int **)(iVar12 + 4) = piVar11;
    piVar9[5] = piVar9[5] + 1;
  } while (uVar14 < 2);
  iVar8 = sub_main_00270C8C(*(undefined4 *)(param_1 + 0x1c),piVar1,*(undefined4 *)(param_1 + 0x20),
                            *(undefined4 *)(param_1 + 0x2c));
  if (iVar8 == 0) {
    uVar5 = sub_main_001505DC();
    auStack_28[0] = 0;
    sub_main_00147190(&iStack_34,auStack_28);
    uVar14 = 0;
    do {
      piVar9 = *(int **)(param_1 + uVar14 * 4 + 4);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0xc))(piVar9,&iStack_34,uVar5);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined1 *)(param_1 + 0x15) = 0;
    return 0;
  }
  *(int **)(param_1 + 0x18) = piVar1;
  puVar6 = (undefined4 *)sub_main_0018490C(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(data_0058C174 + 0x14);
    puVar6[2] = *(undefined4 *)(data_0058C174 + 0x10);
    puVar6[3] = uVar5;
    ((int * *)puVar6)[4] = piVar1;
    *(undefined4 * *)puVar6 = data_005DFC78;
    ((u8 * *)puVar6)[1] = param_1;
    sub_main_001464C4(piVar1,2);
    sub_main_0014649C(piVar1,puVar6,0,1);
  }
  return 1;
}

