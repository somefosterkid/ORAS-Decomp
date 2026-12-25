//! 0x0052BDD0 sub_main_0052BDD0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(int);
extern int data_005D4CCC;
extern "C" undefined4 * sub_main_0052BDD0(undefined4 *param_1)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  iVar5 = param_1[6];
  *(int * *)param_1 = &data_005D4CCC;
  while (iVar5 != 0) {
    piVar9 = *(int **)param_1[5];
    if (piVar9 != (int *)param_1[5]) {
      *(int *)piVar9[1] = *piVar9;
      *(int *)(*piVar9 + 4) = piVar9[1];
      param_1[6] = param_1[6] + -1;
      piVar8 = (int *)piVar9[2];
      puVar7 = (uint *)(piVar8 + 1);
      do {
        uVar2 = *puVar7 - 1;
        bVar11 = (bool)((void)(puVar7), 1);
      } while (!bVar11);
      *puVar7 = uVar2;
      bVar11 = uVar2 == 0;
      if (bVar11) {
        uVar2 = (uint)*(byte *)(piVar8 + 2);
      }
      if (bVar11 && uVar2 == 0) {
        *(undefined1 *)(piVar8 + 2) = 1;
        (**(code **)(*piVar8 + 4))(piVar8);
      }
      *piVar9 = param_1[2];
      ((int * *)param_1)[2] = piVar9;
    }
    iVar5 = param_1[6];
  }
  piVar8 = (int *)(param_1 + 1);
  piVar9 = (int *)param_1[5];
  if (piVar9 != (int *)0x0) {
    piVar10 = (int *)*piVar9;
    while (piVar1 = piVar10, piVar1 != piVar9) {
      piVar10 = (int *)param_1[5];
      if (piVar1 != (int *)param_1[5]) {
        piVar10 = (int *)*piVar1;
        *(int **)piVar1[1] = piVar10;
        *(int *)(*piVar1 + 4) = piVar1[1];
        param_1[6] = param_1[6] + -1;
        piVar3 = (int *)piVar1[2];
        puVar7 = (uint *)(piVar3 + 1);
        do {
          uVar2 = *puVar7 - 1;
          bVar11 = (bool)((void)(puVar7), 1);
        } while (!bVar11);
        *puVar7 = uVar2;
        bVar11 = uVar2 == 0;
        if (bVar11) {
          uVar2 = (uint)*(byte *)(piVar3 + 2);
        }
        if (bVar11 && uVar2 == 0) {
          *(undefined1 *)(piVar3 + 2) = 1;
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *piVar1 = param_1[2];
        ((int * *)param_1)[2] = piVar1;
      }
    }
    puVar4 = (undefined4 *)param_1[5];
    *puVar4 = param_1[2];
    ((undefined4 * *)param_1)[2] = puVar4;
    piVar9 = (int *)*piVar8;
    while (piVar9 != (int *)0x0) {
      *piVar8 = *piVar9;
      if (piVar9[2] != 0) {
        puVar4 = (undefined4 *)(piVar9[2] + -8);
        pcVar6 = (code *)*puVar4;
        if (pcVar6 == (code *)0x0) {
          sub_main_0030182C((int)puVar4);
        }
        else {
          (*pcVar6)();
        }
      }
      if (piVar9 != (int *)0x0) {
        if ((code *)piVar9[-2] == (code *)0x0) {
          sub_main_0030182C((int)(piVar9 + -2));
        }
        else {
          (*(code *)piVar9[-2])();
        }
      }
      piVar9 = (int *)*piVar8;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return param_1;
}

