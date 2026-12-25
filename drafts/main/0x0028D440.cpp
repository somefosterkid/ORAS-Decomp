//! 0x0028D440 sub_main_0028D440
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00171EC0(...);
extern "C" void sub_main_00171EE4(...);
extern "C" int sub_main_00171F48(...);
extern "C" int sub_main_0017660C(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00179A9C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002392E0(...);
extern "C" int sub_main_0024FB14(...);
extern "C" int sub_main_002A14AC(...);
extern "C" int sub_main_002A1704(...);
extern "C" void sub_main_002A5A34(...);
extern "C" void sub_main_002AE1D0(...);
extern "C" int * sub_main_004AC738(...);
extern "C" int sub_main_004ACA78(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern int data_0028D884;
extern int data_0028D888;
extern int data_0028D88C;
extern uint data_0028D890[];
extern undefined4 data_0028D894;
extern int data_0028D898;
extern undefined4 data_0028D89C;
extern int data_0028D8A0;
extern "C" undefined4 sub_main_0028D440(u8 *param_1,undefined4 param_2,undefined4 param_3,u8 *param_4,int param_5)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_98[14];
  int iStack_94;
  undefined1 auStack_90 [8];
  int iStack_88;
  int iStack_7c;
  undefined1 auStack_6c [20];
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  uint auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_4 == 0) {
    return 0;
  }
  sub_main_00179A9C(&uStack_98[0],param_4);
  sub_main_0052B818(&uStack_98[0],&uStack_58);
  sub_main_0052B818(&uStack_98[0],auStack_44);
  uVar8 = auStack_44[0];
  sub_main_002A5A34(&uStack_3c,&uStack_98[0]);
  uStack_54 = uStack_3c;
  uStack_50 = uStack_38;
  uStack_4c = uStack_34;
  auStack_48[0] = 1;
  iVar2 = sub_main_0017660C(&uStack_54,auStack_48);
  if (iVar2 != 1) {
    sub_main_00163CD0(&uStack_98[0]);
    return 0;
  }
  sub_main_00163CD0(&uStack_98[0]);
  iVar2 = data_0028D884;
  if (uVar8 != 0) {
    iVar6 = data_0028D884;
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      piVar4 = (int *)(iVar2 + 0xc);
    }
    else {
      piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar3 * 4);
    }
    if (*piVar4 != 0) {
      iVar2 = sub_main_00171F48();
      if (!(iVar2 == 0)) {
        puVar5 = (uint *)(*(int *)(iVar6 + 8) + iVar2 * 4);
      }
      else {
        puVar5 = (uint *)(iVar6 + 0xc);
      }
      if (uVar8 != *puVar5) {
        return 0;
      }
    }
  }
  iVar6 = data_0028D888;
  iVar3 = sub_main_00171F48();
  iVar2 = data_0028D884;
  if (iVar3 == 0) {
    piVar4 = (int *)(iVar6 + 0xc);
  }
  else {
    piVar4 = (int *)(*(int *)(iVar6 + 8) + iVar3 * 4);
  }
  iVar3 = *piVar4;
  iVar6 = sub_main_00171F48();
  if (iVar6 == 0) {
    piVar4 = (int *)(iVar2 + 0xc);
  }
  else {
    piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar6 * 4);
  }
  if (((*piVar4 == 0) && (iVar3 != 0)) && (*(int *)(iVar3 + 0x80) != param_5)) {
    return 0;
  }
  if (uStack_58 == 0) goto LAB_0028d684;
  if (*(char *)(param_1 + 0x77) == '\0') {
    sub_main_0053B058(&uStack_98[0]);
    if (!(iStack_94 == 0)) {
      uVar7 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(data_0028D88C,3,uVar7);
      puVar5 = data_0028D890;
      iVar2 = 0;
      if (iVar6 != 0) {
        iVar2 = *(int *)(iVar6 + 0xc);
      }
      if (iVar6 != 0 && iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar2 = 0;
      }
      bVar1 = true;
      if (*(char *)(iVar2 + 0x84) == '\x02') {
LAB_0028d420:
        if (bVar1) {
code_r0x0028d42c:
          sub_main_00171EC0();
        }
      }
      else {
        if (*(char *)(iVar2 + 0x84) != '\x01') {
          bVar1 = false;
          goto LAB_0028d420;
        }
        if ((*(uint *)(iVar2 + 0x80) != 0) && ((*(uint *)(iVar2 + 0x80) & ~*data_0028D890) == 0))
        goto code_r0x0028d42c;
      }
      iVar6 = *(int *)(iStack_94 + 0x14);
      iVar3 = *(int *)(*(int *)(iStack_94 + 0x14) + 4);
      while (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0x10) < iStack_7c + 1U) {
          iVar3 = *(int *)(iVar3 + 0xc);
        }
        else {
          iVar6 = iVar3;
          iVar3 = *(int *)(iVar3 + 8);
        }
      }
      if (iVar6 == *(int *)(iStack_94 + 0x14)) {
        uStack_38 = 0;
        sub_main_002A1704(auStack_90,&uStack_38);
      }
      else {
        sub_main_002A14AC(auStack_90,*(undefined4 *)(iVar6 + 0x14));
      }
      if (*(char *)(iVar2 + 0x84) == '\x02') {
        bVar1 = true;
LAB_0028d510:
        if (bVar1) {
code_r0x0028d51c:
          sub_main_00171EE4();
        }
      }
      else {
        if (*(char *)(iVar2 + 0x84) != '\x01') {
          bVar1 = false;
          goto LAB_0028d510;
        }
        if ((*(uint *)(iVar2 + 0x80) != 0) && ((*(uint *)(iVar2 + 0x80) & ~*puVar5) == 0))
        goto code_r0x0028d51c;
      }
      sub_main_00238F30(&uStack_98[0],1);
      uVar7 = data_0028D894;
    }
    else {
      uStack_3c = 0;
      sub_main_002A1704(auStack_90,&uStack_3c);
      uVar7 = data_0028D894;
    }
    while (iStack_88 != 0) {
      iVar2 = sub_main_004ACA78(&uStack_98[0]);
      uVar8 = *(uint *)(iVar2 + 0x58);
      if ((uVar8 & 0x3fffff) == 0) {
        sub_main_001788F4(data_0028D898,0xd8,uVar7,0);
        uVar8 = 0;
      }
      if (uVar8 == uStack_58) {
        uStack_98[0] = data_0028D89C;
        sub_main_002392E0(&uStack_98[0],0);
        iVar2 = sub_main_0024FB14(auStack_6c);
        *(undefined4 *)(iVar2 + -0x2c) = data_0028D8A0;
        sub_main_002392E0((undefined4 *)(iVar2 + -0x2c),0);
        uStack_50 = 0;
        sub_main_002A1704(iVar2 + -0x24,&uStack_50);
        _ZN22Unk_main_Base_002A146CD1Ev(iVar2 + -0x24);
        goto LAB_0028d678;
      }
      sub_main_00238F30(&uStack_98[0],0);
    }
    auStack_44[0] = uStack_58;
    uVar7 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0028D88C,4,uVar7);
    piVar4 = (int *)sub_main_004AC738(*(undefined4 *)(iVar2 + 0x1c),auStack_44);
    if ((piVar4 == (int *)0x0) || (iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4), iVar2 != 1)) {
      sub_main_0053B0D0(&uStack_98[0]);
      return 0;
    }
    sub_main_0053B0D0(&uStack_98[0]);
  }
LAB_0028d678:
  sub_main_002AE1D0(param_5,uStack_58);
LAB_0028d684:
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  return 1;
}

