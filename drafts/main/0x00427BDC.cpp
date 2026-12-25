//@flags: fpreg
//! 0x00427BDC sub_main_00427BDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00171BD4(...);
extern "C" undefined4 sub_main_0028CF98(void);
extern "C" undefined4 sub_main_002A9FDC(int);
extern "C" void sub_main_0056ECA8(int *);
extern int data_004283E8;
extern "C" void sub_main_00427BDC(u8 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(char *)(param_1 + 4) == '\0') {
    return;
  }
  sub_main_002A9FDC(0);
  sub_main_00171BD4(*(undefined4 *)(param_1 + 0x24),&data_004283E8);
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 4))(*(int **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))(*(int **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 4))(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar2 != (int *)0x0) {
    if ((*piVar2 == piVar2[1]) || (piVar2[1] = *piVar2, *(int *)(param_1 + 0x38) != 0)) {
      puVar3 = *(undefined4 **)(param_1 + 0x38);
      sub_main_00160F18(*puVar3);
      _ZN24Unk_main_vtable_005D6018dlEPv(puVar3);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 != 0) {
    piVar5 = *(int **)(iVar4 + 0x10);
    piVar2 = (int *)*piVar5;
    while (piVar6 = piVar2, piVar6 != piVar5) {
      piVar2 = *(int **)(iVar4 + 0x10);
      if (piVar6 != *(int **)(iVar4 + 0x10)) {
        piVar2 = (int *)*piVar6;
        *(int **)piVar6[1] = piVar2;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
        (**(code **)piVar6[2])(piVar6 + 2);
        *piVar6 = *(undefined4 *)(iVar4 + 4);
        *(int **)(iVar4 + 4) = piVar6;
      }
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      if (piVar2[4] != 0) {
        sub_main_0056ECA8(piVar2);
        piVar5 = (int *)piVar2[4];
        *piVar5 = piVar2[1];
        piVar2[1] = (int)piVar5;
        piVar5 = (int *)*piVar2;
        while (piVar5 != (int *)0x0) {
          *piVar2 = *piVar5;
          sub_main_00160F18(piVar5[2]);
          sub_main_00160F18(piVar5);
          piVar5 = (int *)*piVar2;
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar2);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar4 != 0) {
    piVar5 = *(int **)(iVar4 + 0x10);
    piVar2 = (int *)*piVar5;
    while (piVar6 = piVar2, piVar6 != piVar5) {
      piVar2 = *(int **)(iVar4 + 0x10);
      if (piVar6 != *(int **)(iVar4 + 0x10)) {
        piVar2 = (int *)*piVar6;
        *(int **)piVar6[1] = piVar2;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
        (**(code **)piVar6[2])(piVar6 + 2);
        *piVar6 = *(undefined4 *)(iVar4 + 4);
        *(int **)(iVar4 + 4) = piVar6;
      }
    }
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      piVar5 = (int *)piVar2[4];
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)*piVar5;
        while (piVar1 = piVar6, piVar1 != piVar5) {
          piVar6 = (int *)piVar2[4];
          if (piVar1 != (int *)piVar2[4]) {
            piVar6 = (int *)*piVar1;
            *(int **)piVar1[1] = piVar6;
            *(int *)(*piVar1 + 4) = piVar1[1];
            piVar2[5] = piVar2[5] + -1;
            (**(code **)piVar1[2])(piVar1 + 2);
            *piVar1 = piVar2[1];
            piVar2[1] = (int)piVar1;
          }
        }
        piVar5 = (int *)piVar2[4];
        *piVar5 = piVar2[1];
        piVar2[1] = (int)piVar5;
        piVar5 = (int *)*piVar2;
        while (piVar5 != (int *)0x0) {
          *piVar2 = *piVar5;
          sub_main_00160F18(piVar5[2]);
          sub_main_00160F18(piVar5);
          piVar5 = (int *)*piVar2;
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar2);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 != 0) {
    piVar5 = *(int **)(iVar4 + 0x10);
    piVar2 = (int *)*piVar5;
    while (piVar6 = piVar2, piVar6 != piVar5) {
      piVar2 = *(int **)(iVar4 + 0x10);
      if (piVar6 != *(int **)(iVar4 + 0x10)) {
        piVar2 = (int *)*piVar6;
        *(int **)piVar6[1] = piVar2;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
        (**(code **)piVar6[2])(piVar6 + 2);
        *piVar6 = *(undefined4 *)(iVar4 + 4);
        *(int **)(iVar4 + 4) = piVar6;
      }
    }
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      piVar5 = (int *)piVar2[4];
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)*piVar5;
        while (piVar1 = piVar6, piVar1 != piVar5) {
          piVar6 = (int *)piVar2[4];
          if (piVar1 != (int *)piVar2[4]) {
            piVar6 = (int *)*piVar1;
            *(int **)piVar1[1] = piVar6;
            *(int *)(*piVar1 + 4) = piVar1[1];
            piVar2[5] = piVar2[5] + -1;
            (**(code **)piVar1[2])(piVar1 + 2);
            *piVar1 = piVar2[1];
            piVar2[1] = (int)piVar1;
          }
        }
        piVar5 = (int *)piVar2[4];
        *piVar5 = piVar2[1];
        piVar2[1] = (int)piVar5;
        piVar5 = (int *)*piVar2;
        while (piVar5 != (int *)0x0) {
          *piVar2 = *piVar5;
          sub_main_00160F18(piVar5[2]);
          sub_main_00160F18(piVar5);
          piVar5 = (int *)*piVar2;
        }
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar2);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (piVar2 != (int *)0x0) {
    if (piVar2[2] != 0) {
      sub_main_0028CF98();
      piVar2 = *(int **)(param_1 + 0x2c);
      if (piVar2 == (int *)0x0) goto LAB_00427d00;
    }
    (**(code **)(*piVar2 + 4))(piVar2);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
LAB_00427d00:
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

