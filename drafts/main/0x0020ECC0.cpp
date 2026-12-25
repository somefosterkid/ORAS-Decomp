//! 0x0020ECC0 sub_main_0020ECC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_00612534[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00171EC0(void);
extern "C" void sub_main_00171EE4(void);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 *sub_main_0052C52C(undefined1 *, int);
extern "C" undefined4 *sub_main_0052C6AC(undefined1 *);
extern "C" void sub_main_0020ECC0(undefined4 param_1,int *param_2)
{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  s8 iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int *piStack_28;
  
  sub_main_0052C52C(auStack_30,param_1);
  puVar1 = data_00612534;
  do {
    do {
      if (piStack_28 == (int *)0x0) {
        sub_main_0052C6AC(auStack_30);
        return;
      }
    } while ((piStack_28[0x1c] == *param_2) &&
            ((**(code **)(*piStack_28 + 0x20))(piStack_28), piStack_28 == (int *)0x0));
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(((int)data_0066AB78),3,uVar2);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar4 = 0;
    }
    if (*(char *)(iVar4 + 0x84) == '\x02') {
      bVar10 = true;
LAB_0020eb8c:
      if (bVar10) {
code_r0x0020eb98:
        sub_main_00171EC0();
      }
    }
    else {
      if (*(char *)(iVar4 + 0x84) != '\x01') {
        bVar10 = false;
        goto LAB_0020eb8c;
      }
      if ((*(uint *)(iVar4 + 0x80) != 0) && ((*(uint *)(iVar4 + 0x80) & ~*puVar1) == 0))
      goto code_r0x0020eb98;
    }
    iVar3 = *(int *)(iStack_2c + 0x14);
    iVar5 = *(int *)(*(int *)(iStack_2c + 0x14) + 4);
    while (iVar5 != 0) {
      if (*(ushort *)(piStack_28 + 0x18) < *(ushort *)(iVar5 + 0x10)) {
        iVar3 = iVar5;
        iVar5 = *(int *)(iVar5 + 8);
      }
      else {
        iVar5 = *(int *)(iVar5 + 0xc);
      }
    }
    if (iVar3 == *(int *)(iStack_2c + 0x14)) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(iVar3 + 0x14);
      if (piVar9 != (int *)0x0) {
        piVar6 = piVar9 + 1;
        do {
          bVar10 = (bool)((void)(piVar6), 1);
        } while (!bVar10);
        *piVar6 = *piVar6 + 1;
      }
    }
    if (*(char *)(iVar4 + 0x84) == '\x02') {
      bVar10 = true;
LAB_0020ec3c:
      if (bVar10) {
code_r0x0020ec48:
        sub_main_00171EE4();
      }
    }
    else {
      if (*(char *)(iVar4 + 0x84) != '\x01') {
        bVar10 = false;
        goto LAB_0020ec3c;
      }
      if ((*(uint *)(iVar4 + 0x80) != 0) && ((*(uint *)(iVar4 + 0x80) & ~*puVar1) == 0))
      goto code_r0x0020ec48;
    }
    if (piVar9 != (int *)0x0) {
      piVar6 = piVar9 + 1;
      do {
        bVar10 = (bool)((void)(piVar6), 1);
      } while (!bVar10);
      *piVar6 = *piVar6 + 1;
    }
    if (piStack_28 != (int *)0x0) {
      puVar8 = (uint *)(piStack_28 + 1);
      do {
        uVar7 = *puVar8 - 1;
        bVar10 = (bool)((void)(puVar8), 1);
      } while (!bVar10);
      *puVar8 = uVar7;
      bVar10 = uVar7 == 0;
      if (bVar10) {
        uVar7 = (uint)*(byte *)(piStack_28 + 2);
      }
      if (bVar10 && uVar7 == 0) {
        *(undefined1 *)(piStack_28 + 2) = 1;
        (**(code **)(*piStack_28 + 4))(piStack_28);
      }
    }
    piStack_28 = piVar9;
    if (piVar9 != (int *)0x0) {
      puVar8 = (uint *)(piVar9 + 1);
      do {
        uVar7 = *puVar8 - 1;
        bVar10 = (bool)((void)(puVar8), 1);
      } while (!bVar10);
      *puVar8 = uVar7;
      bVar10 = uVar7 == 0;
      if (bVar10) {
        uVar7 = (uint)*(byte *)(piVar9 + 2);
      }
      if (bVar10 && uVar7 == 0) {
        *(undefined1 *)(piVar9 + 2) = 1;
        (**(code **)(*piVar9 + 4))(piVar9);
      }
    }
  } while( true );
}

