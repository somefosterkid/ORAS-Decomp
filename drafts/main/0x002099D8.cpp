//@flags: fpreg
//! 0x002099D8 sub_main_002099D8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00565038(undefined1 *, u8 *, int *);
extern int data_006124E4;
extern int data_006124F1;
extern int data_00612534;
extern "C" undefined4 sub_main_002099D8(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int xo_r12;
  int iStack_28;
  undefined1 auStack_24 [8];
  
  iVar8 = 0;
  if (data_006124F1 == 0) {
    iVar2 = sub_main_0017F058(0,param_2,param_3);
    if (iVar2 != 0) {
      iVar8 = *(int *)(iVar2 + 0xc);
    }
    iVar8 = iVar8 + 0x58;
  }
  else {
    iVar2 = sub_main_0017F058((uint)data_006124F1,param_2,param_3);
    if (iVar2 != 0) {
      iVar8 = *(int *)(iVar2 + 0xc);
    }
    iVar8 = iVar8 + 0x88;
  }
  sub_main_0017E9BC(iVar8);
  iVar3 = *(int *)(param_1 + 0xd8);
  iStack_28 = iVar3;
  iVar2 = *(int *)(iVar3 + 4);
  while (iVar2 != 0) {
    if (*(Unk_main_vtable_005D66D0 **)(iVar2 + 0x10) < param_2) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iStack_28 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iStack_28 == iVar3) || (param_2 < *(Unk_main_vtable_005D66D0 **)(iStack_28 + 0x10))) {
    iStack_28 = iVar3;
  }
  while( true ) {
    if ((iStack_28 == iVar3) || (*(Unk_main_vtable_005D66D0 **)(iStack_28 + 0x10) != param_2)) {
      sub_main_0017EA10(iVar8);
      return 0;
    }
    if (*(Unk_main_vtable_005D66D0 **)(iStack_28 + 0x14) == param_3) break;
    iVar2 = *(int *)(iStack_28 + 0xc);
    if (*(int *)(iStack_28 + 0xc) == 0) {
      iVar2 = *(int *)(iStack_28 + 4);
      if (iStack_28 == *(int *)(iVar2 + 0xc)) {
        do {
          iStack_28 = iVar2;
          iVar2 = *(int *)(iStack_28 + 4);
        } while (iStack_28 == *(int *)(iVar2 + 0xc));
      }
      if (*(int *)(iStack_28 + 0xc) != iVar2) {
        iStack_28 = iVar2;
      }
    }
    else {
      do {
        iStack_28 = iVar2;
        iVar2 = *(int *)(iStack_28 + 8);
      } while (*(int *)(iStack_28 + 8) != 0);
    }
  }
  iVar3 = *(int *)(iStack_28 + 0x10);
  sub_main_00565038(auStack_24,param_1 + 200,&iStack_28);
  piVar5 = *(int **)(param_1 + 0xe8);
  piVar4 = *(int **)(param_1 + 0xe4);
  iVar2 = xo_r12;
  while( true ) {
    if (piVar4 != piVar5) {
      iVar2 = *piVar4;
    }
    if (piVar4 == piVar5 || iVar2 == iVar3) break;
    piVar4 = piVar4 + 1;
  }
  if (*(int **)(param_1 + 0xe4) != piVar5) {
    piVar6 = piVar4 + 1;
    if ((piVar5 != piVar6) && (iVar2 = (int)piVar5 - (int)piVar6, 0 < iVar2 >> 2)) {
      piVar5 = piVar4;
      piVar7 = piVar4 + -1;
      if (iVar2 * 0x20000000 < 0) {
        *piVar4 = *piVar6;
        piVar5 = piVar6;
        piVar7 = piVar4;
      }
      for (iVar2 = iVar2 >> 3; iVar2 != 0; iVar2 = iVar2 + -1) {
        piVar7[1] = piVar5[1];
        piVar5 = piVar5 + 2;
        piVar7 = piVar7 + 2;
        *piVar7 = *piVar5;
      }
    }
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -4;
  }
  if (*(char *)(iVar8 + 0x2c) == '\x02') {
    bVar1 = true;
  }
  else {
    if (*(char *)(iVar8 + 0x2c) == '\x01') {
      if (*(uint *)(iVar8 + 0x28) == 0) {
        return 1;
      }
      if ((*(uint *)(iVar8 + 0x28) & ~data_00612534) != 0) {
        return 1;
      }
      goto LAB_00209990;
    }
    bVar1 = false;
  }
  if (!bVar1) {
    return 1;
  }
LAB_00209990:
  if (data_006124E4 == '\0') {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar8 + 8);
  }
  return 1;
}

