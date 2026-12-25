//! 0x002279B8 sub_main_002279B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00227674(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_00552874(...);
extern "C" int sub_main_00552ED4(...);
extern u8 data_00227BC4[];
extern int data_00227BC8;
extern int data_006124E0;
static int sub_main_002279B8_body(int param_1, s32 k0) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iStack_20;
  undefined1 auStack_1c [8];
  
  if (*(char *)(data_00227BC4 + 0x11) == '\0') {
    iVar1 = sub_main_0017F058();
    if (iVar1 == 0) {
      iVar1 = k0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = iVar1 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058();
    if (iVar1 == 0) {
      iVar1 = k0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    iVar1 = iVar1 + 0x88;
  }
  sub_main_0017E9BC(iVar1);
  sub_main_00227674(param_1);
  sub_main_0017EA10(iVar1);
  *(undefined4 *)(param_1 + 0x44) = data_00227BC8;
  *(undefined4 *)(param_1 + 0x48) = data_006124E0;
  piVar7 = (int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 8);
    if (*(int *)(param_1 + 0x18) == 0) {
      while (iVar4 != iVar1) {
        iVar2 = *(int *)(iVar4 + 0xc);
        if (!(*(int *)(iVar4 + 0xc) == 0)) {
          do {
            iVar6 = iVar2;
            iVar2 = *(int *)(iVar6 + 8);
          } while (*(int *)(iVar6 + 8) != 0);
        }
        else {
          iVar2 = *(int *)(iVar4 + 4);
          iVar6 = iVar4;
          if (iVar4 == *(int *)(iVar2 + 0xc)) {
            do {
              iVar6 = iVar2;
              iVar2 = *(int *)(iVar6 + 4);
            } while (iVar6 == *(int *)(iVar2 + 0xc));
          }
          if (*(int *)(iVar6 + 0xc) != iVar2) {
            iVar6 = iVar2;
          }
        }
        iStack_20 = iVar4;
        sub_main_00552874(auStack_1c,piVar7,&iStack_20);
        iVar4 = iVar6;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        sub_main_00552ED4(piVar7,*(undefined4 *)(iVar1 + 0xc));
        iVar4 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 8);
        *(int *)(param_1 + 8) = iVar1;
        iVar1 = iVar4;
      }
      *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = k0;
      *(int *)(*(int *)(param_1 + 0x14) + 0xc) = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x18) = k0;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar1;
    piVar3 = (int *)*piVar7;
    while (piVar3 != (int *)0x0) {
      *piVar7 = *piVar3;
      if (piVar3[2] != 0) {
        pcVar5 = *(code **)(piVar3[2] + -8);
        if (pcVar5 == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (*pcVar5)();
        }
      }
      if (piVar3 != (int *)0x0) {
        if ((code *)piVar3[-2] == (code *)0x0) {
          sub_main_0030182C(piVar3 + -2);
        }
        else {
          (*(code *)piVar3[-2])();
        }
      }
      piVar3 = (int *)*piVar7;
    }
  }
  return param_1;
}

extern "C" int sub_main_002279B8(int param_1) {
    return sub_main_002279B8_body(param_1, 0);
}

