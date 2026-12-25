//@flags: fpreg
//! 0x002679F4 sub_main_002679F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern u8 data_005D672C[];
extern u8 data_005D75B0[];
extern u8 data_0059CFB8[];
extern u8 data_005D75B0[];
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_0018328C(...);
extern "C" void sub_main_001838EC(...);
extern "C" int sub_main_0018627C(...);
extern "C" void sub_main_0030182C(...);
extern "C" int sub_main_00561E10(...);
extern "C" void sub_main_002679F4(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *piVar8;
  int iVar9;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  
  *param_1 = ((int)data_0059CFB8);
  uVar2 = ((undefined4)0x80010001);
  uVar1 = ((undefined4)data_006124E0);
  if (*(char *)(data_005D75B0 + 0xe) == '\0') {
    iVar4 = *(int *)(param_1[0xc] + 8);
    while (iVar4 != param_1[0xc]) {
      iVar3 = *(int *)(iVar4 + 0xc);
      if (!(*(int *)(iVar4 + 0xc) == 0)) {
        do {
          iVar6 = iVar3;
          iVar3 = *(int *)(iVar6 + 8);
        } while (*(int *)(iVar6 + 8) != 0);
      }
      else {
        iVar3 = *(int *)(iVar4 + 4);
        iVar6 = iVar4;
        if (iVar4 == *(int *)(iVar3 + 0xc)) {
          do {
            iVar6 = iVar3;
            iVar3 = *(int *)(iVar6 + 4);
          } while (iVar6 == *(int *)(iVar3 + 0xc));
        }
        if (*(int *)(iVar6 + 0xc) != iVar3) {
          iVar6 = iVar3;
        }
      }
      iStack_28 = 0x68;
      iStack_24 = 1;
      sub_main_00178584(*(undefined4 *)(iVar4 + 0x14),4,uVar2,uVar1);
      iVar4 = iVar6;
    }
  }
  iVar4 = param_1[0x13];
  piVar8 = param_1 + 0xf;
  if (iVar4 != 0) {
    iStack_28 = *(int *)(iVar4 + 8);
    iStack_24 = iVar4;
    sub_main_001838EC(auStack_20,piVar8,&iStack_28,&iStack_24);
    iVar4 = param_1[0x13];
    *(undefined4 *)(iVar4 + 0xc) = param_1[0x10];
    param_1[0x10] = iVar4;
    piVar5 = (int *)*piVar8;
    while (piVar5 != (int *)0x0) {
      *piVar8 = *piVar5;
      if (piVar5[2] != 0) {
        pcVar7 = *(code **)(piVar5[2] + -8);
        if (pcVar7 == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (*pcVar7)();
        }
      }
      if (piVar5 != (int *)0x0) {
        if ((code *)piVar5[-2] == (code *)0x0) {
          sub_main_0030182C(piVar5 + -2);
        }
        else {
          (*(code *)piVar5[-2])();
        }
      }
      piVar5 = (int *)*piVar8;
    }
  }
  iVar4 = param_1[0xc];
  piVar8 = param_1 + 8;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 8);
    if (!(param_1[0xd] == 0)) {
      iVar4 = *(int *)(iVar4 + 4);
      while (iVar4 != 0) {
        sub_main_00561E10(piVar8,*(undefined4 *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        *(undefined4 *)(iVar4 + 0xc) = param_1[9];
        param_1[9] = iVar4;
        iVar4 = iVar3;
      }
      *(undefined4 *)(param_1[0xc] + 8) = param_1[0xc];
      *(undefined4 *)(param_1[0xc] + 4) = 0;
      *(undefined4 *)(param_1[0xc] + 0xc) = param_1[0xc];
      param_1[0xd] = 0;
    }
    else {
      while (iVar3 != iVar4) {
        iVar6 = *(int *)(iVar3 + 0xc);
        if (!(*(int *)(iVar3 + 0xc) == 0)) {
          do {
            iVar9 = iVar6;
            iVar6 = *(int *)(iVar9 + 8);
          } while (*(int *)(iVar9 + 8) != 0);
        }
        else {
          iVar6 = *(int *)(iVar3 + 4);
          iVar9 = iVar3;
          if (iVar3 == *(int *)(iVar6 + 0xc)) {
            do {
              iVar9 = iVar6;
              iVar6 = *(int *)(iVar9 + 4);
            } while (iVar9 == *(int *)(iVar6 + 0xc));
          }
          if (*(int *)(iVar9 + 0xc) != iVar6) {
            iVar9 = iVar6;
          }
        }
        iStack_28 = iVar3;
        sub_main_0018328C(&iStack_24,piVar8,&iStack_28);
        iVar3 = iVar9;
      }
    }
    iVar4 = param_1[0xc];
    *(undefined4 *)(iVar4 + 0xc) = param_1[9];
    param_1[9] = iVar4;
    piVar5 = (int *)*piVar8;
    while (piVar5 != (int *)0x0) {
      *piVar8 = *piVar5;
      if (piVar5[2] != 0) {
        pcVar7 = *(code **)(piVar5[2] + -8);
        if (pcVar7 == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (*pcVar7)();
        }
      }
      if (piVar5 != (int *)0x0) {
        if ((code *)piVar5[-2] == (code *)0x0) {
          sub_main_0030182C(piVar5 + -2);
        }
        else {
          (*(code *)piVar5[-2])();
        }
      }
      piVar5 = (int *)*piVar8;
    }
  }
  *param_1 = ((int)data_005D672C);
  if (param_1[7] != 0) {
    param_1[7] = 0;
  }
  iVar4 = sub_main_0018627C(param_1 + 3);
  *(undefined4 *)(iVar4 + -0xc) = ((int)data_005D75B0);
  *(undefined4 *)(iVar4 + -8) = 0;
  return;
}

