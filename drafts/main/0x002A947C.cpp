//! 0x002A947C sub_main_002A947C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00171EC0(void);
extern "C" void sub_main_00171EE4(void);
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 sub_main_00219848(int *, int, int);
extern "C" void sub_main_00242638(int * *, int, int, undefined8 *);
extern "C" int sub_main_002A6A20(void);
extern "C" undefined4 *sub_main_0052C52C(undefined8 *, int);
extern "C" undefined4 *sub_main_0052C6AC(undefined8 *);
extern undefined4 data_0020ECB4;
extern uint * data_0020ECB8;
extern int data_0020ECBC;
extern int data_0022DAA8;
extern u8 data_002A9560[];
extern u32 data_002A9564[];
extern int data_002A9568;
extern "C" void sub_main_002A947C(undefined4 param_1)
{
  undefined8 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  bool bVar12;
  undefined8 uStack_30;
  int *piStack_28;
  undefined4 uStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
    goto SUB_0022d7cc;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    iVar8 = sub_main_002A6A20();
    if (iVar8 != 0) {
      *(undefined1 *)(iVar8 + 0x87) = 3;
      iVar9 = sub_main_00171F48();
      if (iVar9 == 0) {
        *(undefined4 *)(data_002A9560 + 0xc) = 3;
      }
      else {
        *(undefined4 *)(*(int *)(data_002A9560 + 8) + iVar9 * 4) = 3;
      }
      if ((code *)*data_002A9564 == (code *)0x0) {
        uStack_30 = 0;
      }
      else {
        uStack_30 = (*(code *)*data_002A9564)();
      }
      sub_main_00242638(&piStack_28,iVar8,iVar8 + 0x80,&uStack_30);
      piStack_1c = piStack_28;
      uStack_18 = uStack_24;
      _ZNK2nn3nex7qResult9IsSuccessEv(&piStack_1c);
    }
SUB_0022d7cc:
    uVar10 = sub_main_00171F48();
    iVar8 = sub_main_001712AC(data_002A9568,4,uVar10);
    iVar9 = *(int *)(iVar8 + 0x24);
    uVar10 = sub_main_00171F48();
    iVar8 = sub_main_001712AC(data_0022DAA8,4,uVar10);
    if (*(char *)(*(int *)(iVar8 + 0x34) + 0x10) != '\0') {
      uVar10 = sub_main_00171F48();
      iVar8 = sub_main_001712AC(data_0022DAA8,4,uVar10);
      (**(code **)(**(int **)(iVar8 + 0x34) + 0x18))(*(int **)(iVar8 + 0x34));
    }
    if (*(char *)(iVar9 + 10) != '\0') {
      uVar10 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(data_0022DAA8,1,uVar10);
      iVar8 = 0;
      if (iVar6 != 0) {
        iVar8 = *(int *)(iVar6 + 0xc);
      }
      if (iVar6 != 0 && iVar8 != 0) {
        piVar7 = *(int **)(iVar8 + 0xa0);
      }
      else {
        piVar7 = (int *)0x0;
      }
      (**(code **)(*piVar7 + 0x14))(piVar7,*(undefined2 *)(iVar9 + 0x60));
      *(undefined1 *)(iVar9 + 10) = 0;
    }
    if (*(char *)(iVar9 + 9) != '\0') {
      uVar10 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(data_0022DAA8,1,uVar10);
      iVar8 = 0;
      if (iVar6 != 0) {
        iVar8 = *(int *)(iVar6 + 0xc);
      }
      if (iVar6 != 0 && iVar8 != 0) {
        piVar7 = *(int **)(iVar8 + 0xa0);
      }
      else {
        piVar7 = (int *)0x0;
      }
      (**(code **)(*piVar7 + 0x14))(piVar7,*(undefined2 *)(iVar9 + 0x62));
      *(undefined1 *)(iVar9 + 9) = 0;
    }
    sub_main_0052C52C(&uStack_30,iVar9 + 0xc);
    puVar2 = data_0020ECB8;
    uVar10 = data_0020ECB4;
    break;
  default:
    return;
  }
  do {
    do {
      if (piStack_28 == (int *)0x0) {
        sub_main_0052C6AC(&uStack_30);
        return;
      }
      sub_main_00219848(piStack_28,3,uVar10);
    } while (piStack_28 == (int *)0x0);
    uVar3 = sub_main_00171F48();
    iVar9 = sub_main_001712AC(data_0020ECBC,3,uVar3);
    iVar8 = 0;
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0xc);
    }
    if (iVar9 != 0 && iVar8 != 0) {
      iVar8 = *(int *)(iVar8 + 0xc);
    }
    else {
      iVar8 = 0;
    }
    uVar1 = uStack_30;
    if (*(char *)(iVar8 + 0x84) == '\x02') {
      bVar12 = true;
LAB_0020e8f4:
      if (bVar12) {
code_r0x0020e900:
        sub_main_00171EC0();
        uVar1 = uStack_30;
      }
    }
    else {
      if (*(char *)(iVar8 + 0x84) != '\x01') {
        bVar12 = false;
        goto LAB_0020e8f4;
      }
      if ((*(uint *)(iVar8 + 0x80) != 0) && ((*(uint *)(iVar8 + 0x80) & ~*puVar2) == 0))
      goto code_r0x0020e900;
    }
    *(u32 *)((u8 *)&uStack_30 + 4) = (int)((ulonglong)uVar1 >> 0x20);
    iVar9 = *(int *)(((u32)((ulonglong)(uStack_30) >> 32)) + 0x14);
    iVar6 = *(int *)(*(int *)(((u32)((ulonglong)(uStack_30) >> 32)) + 0x14) + 4);
    while (iVar6 != 0) {
      if (*(ushort *)(piStack_28 + 0x18) < *(ushort *)(iVar6 + 0x10)) {
        iVar9 = iVar6;
        iVar6 = *(int *)(iVar6 + 8);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0xc);
      }
    }
    if (iVar9 == *(int *)(((u32)((ulonglong)(uStack_30) >> 32)) + 0x14)) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar9 + 0x14);
      if (piVar7 != (int *)0x0) {
        piVar4 = piVar7 + 1;
        do {
          bVar12 = (bool)((void)(piVar4), 1);
        } while (!bVar12);
        *piVar4 = *piVar4 + 1;
      }
    }
    if (*(char *)(iVar8 + 0x84) == '\x02') {
      bVar12 = true;
LAB_0020e9a4:
      if (bVar12) {
code_r0x0020e9b0:
        uStack_30 = uVar1;
        sub_main_00171EE4();
        uVar1 = uStack_30;
      }
    }
    else {
      if (*(char *)(iVar8 + 0x84) != '\x01') {
        bVar12 = false;
        goto LAB_0020e9a4;
      }
      if ((*(uint *)(iVar8 + 0x80) != 0) && ((*(uint *)(iVar8 + 0x80) & ~*puVar2) == 0))
      goto code_r0x0020e9b0;
    }
    if (piVar7 != (int *)0x0) {
      piVar4 = piVar7 + 1;
      do {
        bVar12 = (bool)((void)(piVar4), 1);
      } while (!bVar12);
      *piVar4 = *piVar4 + 1;
    }
    uStack_30 = uVar1;
    if (piStack_28 != (int *)0x0) {
      puVar11 = (uint *)(piStack_28 + 1);
      do {
        uVar5 = *puVar11 - 1;
        bVar12 = (bool)((void)(puVar11), 1);
      } while (!bVar12);
      *puVar11 = uVar5;
      bVar12 = uVar5 == 0;
      if (bVar12) {
        uVar5 = (uint)*(byte *)(piStack_28 + 2);
      }
      if (bVar12 && uVar5 == 0) {
        *(undefined1 *)(piStack_28 + 2) = 1;
        (**(code **)(*piStack_28 + 4))(piStack_28);
      }
    }
    piStack_28 = piVar7;
    if (piVar7 != (int *)0x0) {
      puVar11 = (uint *)(piVar7 + 1);
      do {
        uVar5 = *puVar11 - 1;
        bVar12 = (bool)((void)(puVar11), 1);
      } while (!bVar12);
      *puVar11 = uVar5;
      bVar12 = uVar5 == 0;
      if (bVar12) {
        uVar5 = (uint)*(byte *)(piVar7 + 2);
      }
      if (bVar12 && uVar5 == 0) {
        *(undefined1 *)(piVar7 + 2) = 1;
        (**(code **)(*piVar7 + 4))(piVar7);
      }
    }
  } while( true );
}

