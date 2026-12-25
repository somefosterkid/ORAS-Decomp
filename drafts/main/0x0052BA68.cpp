//@flags: fpregO2
//! 0x0052BA68 sub_main_0052BA68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D50E0[];
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" void sub_main_0052BA68(u8 *param_1,int *param_2,uint *param_3)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6; undefined4 *uVar6_p;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  iVar1 = ((int)data_005D50E0);
  iVar12 = *(int *)(param_1 + 0x14);
  while ((iVar12 != **(int **)(param_1 + 0x14) &&
         (uVar2 = *(uint *)(*(int *)(iVar12 + 4) + 0x34),
         param_3[1] <= uVar2 &&
         (uint)(*(uint *)(*(int *)(iVar12 + 4) + 0x30) <= *param_3) <= param_3[1] - uVar2))) {
    iVar12 = *(int *)(iVar12 + 4);
  }
  uVar2 = *param_3;
  uVar13 = param_3[1];
  piVar3 = (int *)*param_2;
  piVar9 = piVar3 + 1;
  do {
    bVar14 = (bool)((void)(piVar9), 1);
  } while (!bVar14);
  *piVar9 = *piVar9 + 1;
  iVar15 = param_2[2];
  iVar16 = param_2[3];
  iVar17 = param_2[4];
  iVar18 = param_2[5];
  iVar19 = param_2[6];
  iVar20 = param_2[7];
  iVar21 = param_2[8];
  piVar9 = *(int **)(param_1 + 8);
  if (piVar9 == (int *)0x0) {
    piVar9 = *(int **)(param_1 + 0xc);
    if (piVar9 == *(int **)(param_1 + 0x10)) {
      if (*(int *)(param_1 + 4) == 0) {
        uVar11 = 0x20;
      }
      else {
        uVar4 = *(uint *)(*(int *)(param_1 + 4) + 4);
        uVar7 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
        uVar11 = uVar4 + 0x20;
        if (uVar4 + 0x20 <= uVar7) {
          uVar11 = uVar7;
        }
      }
      puVar5 = (undefined4 *)sub_main_00184910(0xc);
      uVar6_p = sub_main_00184910(uVar11 * 0x38);
      ((undefined4 * *)puVar5)[2] = uVar6_p;
      *puVar5 = *(undefined4 *)(param_1 + 4);
      puVar5[1] = uVar11;
      *(undefined4 **)(param_1 + 4) = puVar5;
      piVar9 = (int *)puVar5[2];
      *(int **)(param_1 + 0xc) = piVar9;
      *(int **)(param_1 + 0x10) = piVar9 + uVar11 * 0xe;
    }
    *(int **)(param_1 + 0xc) = piVar9 + 0xe;
  }
  else {
    *(int *)(param_1 + 8) = *piVar9;
  }
  if (piVar9 + 2 != (int *)0x0) {
    piVar9[3] = iVar1;
    piVar9[4] = 0;
    piVar9[5] = 0;
    *(undefined1 *)((int)piVar9 + 0x11) = 2;
    piVar9[2] = (int)piVar3;
    piVar8 = piVar3 + 1;
    do {
      bVar14 = (bool)((void)(piVar8), 1);
    } while (!bVar14);
    *piVar8 = *piVar8 + 1;
    piVar9[4] = iVar15;
    piVar9[5] = iVar16;
    piVar9[6] = iVar17;
    piVar9[7] = iVar18;
    piVar9[8] = iVar19;
    piVar9[9] = iVar20;
    piVar9[10] = iVar21;
    piVar9[0xc] = uVar2;
    piVar9[0xd] = uVar13;
  }
  *piVar9 = iVar12;
  piVar9[1] = *(int *)(iVar12 + 4);
  **(int * * *)(iVar12 + 4) = piVar9;
  *(int **)(iVar12 + 4) = piVar9;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  puVar10 = (uint *)(piVar3 + 1);
  do {
    uVar2 = *puVar10 - 1;
    bVar14 = (bool)((void)(puVar10), 1);
  } while (!bVar14);
  *puVar10 = uVar2;
  bVar14 = uVar2 == 0;
  if (bVar14) {
    uVar2 = (uint)*(byte *)(piVar3 + 2);
  }
  if (bVar14 && uVar2 == 0) {
    *(undefined1 *)(piVar3 + 2) = 1;
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return;
}

