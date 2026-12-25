//@flags: fpreg
//! 0x00210240 sub_main_00210240
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" undefined4 * sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178584(...);
extern "C" undefined4 * sub_main_0017ECCC(...);
extern int data_00210688;
extern undefined4 data_0021068C;
extern undefined4 data_00210690;
extern u32 data_00210694[];
extern "C" void sub_main_00210240(void)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 auStack_48 [3];
  undefined1 auStack_3c [12];
  undefined4 auStack_30 [3];
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_00210688,1,uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_48,iVar2 + 0x358);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(&data_00210688,1,uVar1);
  uVar1 = data_0021068C;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  puVar9 = *(undefined4 **)(iVar2 + 0x34c);
  *(undefined4 *)(iVar2 + 0x34c) = 0;
  puVar8 = *(undefined4 **)(iVar2 + 0x350);
  *(undefined4 *)(iVar2 + 0x350) = 0;
  *(undefined4 *)(iVar2 + 0x354) = 0;
  auStack_48[0] = uVar1;
  sub_main_0017363C(auStack_48);
  uVar5 = data_00210690;
  for (puVar6 = puVar9; puVar8 != puVar6; puVar6 = puVar6 + 1) {
    uVar3 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_00210688,3,uVar3);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*puVar6);
    if (iVar2 != 0) {
      auStack_30[0] = uVar5;
      puVar4 = (undefined4 *)sub_main_00173464(auStack_3c,auStack_30);
      sub_main_00178584(iVar2,2,*puVar4,puVar4[1],puVar4[2],1);
    }
  }
  sub_main_00160F18(puVar9);
  if (*data_00210694 == '\0') {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_00210688,1,uVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    puVar9 = *(undefined4 **)(iVar2 + 0x388);
    *(undefined4 *)(iVar2 + 0x388) = 0;
    puVar6 = (undefined4 *)(iVar2 + 0x38c);
    puVar4 = (undefined4 *)*puVar6;
    *puVar6 = 0;
    *(undefined4 *)(iVar2 + 0x390) = 0;
    puVar8 = puVar9;
  }
  else {
    uVar5 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_00210688,1,uVar5);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    sub_main_001736A0(auStack_48,iVar2 + 0x394);
    uVar5 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_00210688,1,uVar5);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    puVar9 = *(undefined4 **)(iVar2 + 0x388);
    *(undefined4 *)(iVar2 + 0x388) = 0;
    puVar4 = *(undefined4 **)(iVar2 + 0x38c);
    *(undefined4 *)(iVar2 + 0x38c) = 0;
    *(undefined4 *)(iVar2 + 0x390) = 0;
    auStack_48[0] = uVar1;
    puVar6 = (undefined4 *)sub_main_0017363C(auStack_48);
    puVar8 = puVar9;
  }
  for (; puVar4 != puVar9; puVar9 = puVar9 + 2) {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_00210688,3,uVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    puVar6 = (undefined4 *)sub_main_0017ECCC(*(undefined4 *)(iVar2 + 0x10),*puVar9,0);
  }
  if (puVar8 < puVar4) {
    puVar6 = (undefined4 *)((int)puVar4 - (int)puVar8);
  }
  if (puVar8 < puVar4) {
    puVar6 = (undefined4 *)((int)puVar6 << 0x1c);
  }
  if (puVar8 < puVar4) {
    uVar7 = (uint)puVar6 >> 0x1f;
  }
  else {
    uVar7 = 0;
  }
  for (iVar2 = uVar7 + 1; iVar2 < ((int)puVar4 - (int)puVar8 >> 3) + 1; iVar2 = iVar2 + 2) {
  }
  sub_main_00160F18(puVar8);
  return;
}

