//! 0x002251AC sub_main_002251AC
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_001784F0(Unk_main_vtable_005D50E0 *);
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0017E9BC(int, int, int);
extern "C" void sub_main_0017EA10(int, int);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00205618(...);
extern int data_00225148;
extern "C" undefined4 sub_main_002251AC(u8 *param_1,undefined4 param_2,u8 *param_3)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  char cStack_2c;
  undefined1 uStack_2b;
  
  iVar2 = data_00225148;
  if (*(char *)(data_00225148 + 0x11) == '\0') {
    iVar3 = sub_main_0017F058(0, 0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    iVar3 = iVar3 + 0x58;
  }
  else {
    iVar3 = sub_main_0017F058(0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    iVar3 = iVar3 + 0x88;
  }
  sub_main_0017E9BC(0, 0, 0);
  piVar5 = (int *)**(int **)(param_1_c + 0xd4);
  while( true ) {
    if (piVar5 == (int *)*(int *)(param_1_c + 0xd4)) {
      sub_main_0017EA10(iVar3, 0);
      return 1;
    }
    sub_main_001784F0((Unk_main_vtable_005D50E0 *)auStack_90);
    if (cStack_2c == '\0') {
      sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)auStack_90);
    }
    uVar6 = *(undefined4 *)(param_3 + 8);
    uVar7 = *(undefined4 *)(param_3 + 0xc);
    uVar8 = *(undefined4 *)(param_3 + 0x10);
    uVar9 = *(undefined4 *)(param_3 + 0x14);
    uVar10 = *(undefined4 *)(param_3 + 0x18);
    uVar11 = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)((int)pvStack_8c + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)((int)pvStack_8c + 8) = uVar6;
    *(undefined4 *)((int)pvStack_8c + 0xc) = uVar7;
    *(undefined4 *)((int)pvStack_8c + 0x10) = uVar8;
    *(undefined4 *)((int)pvStack_8c + 0x14) = uVar9;
    *(undefined4 *)((int)pvStack_8c + 0x18) = uVar10;
    *(undefined4 *)((int)pvStack_8c + 0x1c) = uVar11;
    uStack_2b = 0;
    iVar4 = (**(code **)(*(int *)piVar5[2] + 8))((int *)piVar5[2],param_2,auStack_90);
    if (iVar4 != 0) break;
    piVar5 = (int *)*piVar5;
    sub_main_00205618(auStack_90, 0);
  }
  sub_main_00205618(auStack_90);
  if (*(char *)(iVar3 + 0x2c) == '\x02') {
    bVar1 = true;
  }
  else {
    if (*(char *)(iVar3 + 0x2c) == '\x01') {
      if (*(uint *)(iVar3 + 0x28) == 0) {
        return 0;
      }
      if ((*(uint *)(iVar3 + 0x28) & ~*(uint *)(iVar2 + 0x54)) != 0) {
        return 0;
      }
      goto LAB_002250d0;
    }
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_002250d0:
  if (*(char *)(iVar2 + 4) == '\0') {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3 + 8);
  }
  return 0;
}

