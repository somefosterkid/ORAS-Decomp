//! 0x0026A2A8 sub_main_0026A2A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_00268DBC(void);
extern "C" int sub_main_00269EA4(...);
extern "C" void sub_main_0026A490(void);
extern "C" void sub_main_004ABF50(undefined4 *param_1,int param_2);
extern "C" undefined8 sub_main_004B1798(...);
extern int data_0026A298;
extern undefined4 data_0026A29C;
extern "C" void sub_main_0026A2A8(s32 unused1, s32 unused, u8 *param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 auStack_70 [4];
  undefined1 auStack_60 [10];
  byte bStack_56;
  int iStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [10];
  char cStack_32;
  
  iVar4 = sub_main_0018BF44();
  if (iVar4 == 0) {
    return;
  }
  iVar5 = sub_main_0018BF44();
  uVar3 = data_0026A29C;
  iVar2 = data_0026A298;
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0xa0);
  }
  uVar9 = 0;
  if (iVar5 == 0 || iVar4 == 0) {
    return;
  }
  cVar1 = (char)*(undefined4 *)(param_1 + 0x98);
  if (cVar1 < '\x01') {
    sub_main_0026A490();
    return;
  }
  if (cVar1 == '\x01') {
    iVar4 = sub_main_00269EA4(param_1);
    if (iVar4 == 0) {
      return;
    }
  }
  else {
    if (cVar1 == '\x02') {
      iVar4 = sub_main_00269EA4(param_1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = sub_main_0018BF44();
      if (iVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(iVar4 + 0xa0);
      }
      sub_main_004ABF50(&uStack_4c,uVar8);
      uStack_4c = uVar3;
      if (*(int *)(iVar2 + 0x150) != 0) {
        cStack_32 = '\x03';
      }
      iVar4 = sub_main_0018627C(auStack_3c);
      sub_main_0018627C(iVar4 + -0xc);
      if (cStack_32 == '\x02') goto code_r0x0026a1c0;
    }
    else {
      if (cVar1 != '\x03') { sub_main_0026A490(); return; }
      iVar4 = sub_main_00269EA4(param_1);
      if (iVar4 == 0) {
        return;
      }
    }
    iVar4 = sub_main_0018BF44();
    *(undefined1 *)(*(int *)(iVar4 + 0xd0) + 0x11a) = 1;
  }
code_r0x0026a1c0:
  iVar4 = sub_main_0018BF44();
  iVar4 = *(int *)(iVar4 + 0xe4);
  uVar11 = sub_main_004B1798(param_1 + 0x80);
  *(undefined8 *)(iVar4 + 0x30) = uVar11;
  sub_main_00178848(&uStack_48);
  *(undefined4 *)(iVar4 + 0x28) = uStack_48;
  *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
  iVar4 = sub_main_0018BF44();
  if (iVar4 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar4 + 0xa0);
  }
  iVar4 = (**(code **)(*piVar6 + 0x2c))(piVar6);
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x40) = *(undefined4 *)(param_1 + 0x9c);
  iVar4 = sub_main_0018BF44();
  if (iVar4 != 0) {
    uVar9 = *(undefined4 *)(iVar4 + 0xa0);
  }
  sub_main_004ABF50(auStack_70,uVar9);
  uVar7 = *(uint *)(iVar2 + 0x150);
  bVar10 = uVar7 == 0;
  if (bVar10) {
    uVar7 = (uint)bStack_56;
  }
  if ((bVar10 && uVar7 == 2) && (iStack_54 != 1)) {
    iVar4 = sub_main_0018BF44();
    *(undefined1 *)(*(int *)(iVar4 + 0xd0) + 0x11a) = 1;
  }
  sub_main_00268DBC();
  auStack_70[0] = uVar3;
  iVar4 = sub_main_0018627C(auStack_60);
  sub_main_0018627C(iVar4 + -0xc);
  return;
}

