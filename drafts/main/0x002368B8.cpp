//! 0x002368B8 sub_main_002368B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int * sub_main_00184910(...);
extern "C" uint sub_main_00235EBC(u8 *);
extern "C" void sub_main_0030182C(...);
static void sub_main_002368B8_body(u8 *param_1, uint param_2, s32 k0) {
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  if (*(char *)(data_006124E0 + 0x11) == '\0') {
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
  piVar10 = (int *)0x0;
  piVar11 = (int *)0x0;
  uVar6 = *(uint *)(*(int *)(param_1 + 0x30) + 8);
  piVar8 = (int *)0x0;
  while (uVar2 = *(uint *)(param_1 + 0x30), piVar7 = piVar10, uVar6 != uVar2) {
    iVar9 = *(int *)(uVar6 + 0x18);
    piVar7 = piVar8;
    if ((*(ushort *)(iVar9 + 0x3c) & 0xf) == param_2) {
      if (!(piVar8 == piVar11)) {
        piVar7 = piVar8 + 1;
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar9;
        }
      }
      else {
        uVar2 = (int)piVar8 - (int)piVar10 >> 2;
        if (uVar2 < (uint)((int)piVar11 - (int)piVar10 >> 2)) {
          piVar7 = piVar8 + 1;
          if (piVar8 != (int *)0x0) {
            *piVar8 = piVar8[-1];
          }
          *piVar8 = iVar9;
        }
        else {
          uVar3 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
          if (uVar3 < uVar2 + 0x20) {
            uVar3 = uVar2 + 0x20;
          }
          piVar4 = (int *)sub_main_00184910(uVar3 << 2);
          piVar7 = piVar4;
          for (piVar11 = piVar10; piVar11 != piVar8; piVar11 = piVar11 + 1) {
            if (piVar7 != (int *)0x0) {
              *piVar7 = *piVar11;
            }
            piVar7 = piVar7 + 1;
          }
          piVar11 = (int *)(((int)piVar8 - (int)piVar10 & 0xfffffffcU) + (int)piVar4);
          if (piVar11 != (int *)0x0) {
            *piVar11 = iVar9;
          }
          uVar2 = (int)piVar4 + ((int)piVar8 - (int)piVar10 & 0xfffffffcU) + 4;
          if (piVar10 < piVar8) {
            uVar2 = ((int)piVar8 - (int)piVar10) * 0x20000000;
          }
          iVar9 = (int)piVar8 - (int)piVar10 >> 2;
          if (piVar10 < piVar8) {
            uVar2 = uVar2 >> 0x1f;
          }
          else {
            uVar2 = k0;
          }
          for (iVar5 = uVar2 + 1; iVar5 < iVar9 + 1; iVar5 = iVar5 + 2) {
          }
          if (piVar10 != (int *)0x0) {
            if ((code *)piVar10[-2] == (code *)0x0) {
              sub_main_0030182C(piVar10 + -2);
            }
            else {
              (*(code *)piVar10[-2])();
            }
          }
          piVar7 = piVar4 + iVar9 + 1;
          piVar11 = piVar4 + uVar3;
          piVar10 = piVar4;
        }
      }
    }
    uVar2 = *(uint *)(uVar6 + 0xc);
    piVar8 = piVar7;
    if (*(uint *)(uVar6 + 0xc) == 0) {
      uVar2 = *(uint *)(uVar6 + 4);
      if (uVar6 == *(uint *)(uVar2 + 0xc)) {
        do {
          uVar6 = uVar2;
          uVar2 = *(uint *)(uVar6 + 4);
        } while (uVar6 == *(uint *)(uVar2 + 0xc));
      }
      if (*(uint *)(uVar6 + 0xc) != uVar2) {
        uVar6 = uVar2;
      }
    }
    else {
      do {
        uVar6 = uVar2;
        uVar2 = *(uint *)(uVar6 + 8);
      } while (*(uint *)(uVar6 + 8) != 0);
    }
  }
  for (; piVar8 != piVar7; piVar7 = piVar7 + 1) {
    iVar9 = *piVar7;
    *(undefined4 *)(*(int *)(iVar9 + 0x11c) + 4) = 1;
    iVar9 = *(int *)(iVar9 + 0x11c);
    *(undefined4 *)(iVar9 + 0x10) = 1;
    *(undefined4 *)(iVar9 + 0x14) = k0;
    uVar2 = sub_main_00235EBC(param_1);
  }
  if (piVar10 < piVar8) {
    uVar2 = (int)piVar8 - (int)piVar10;
  }
  if (piVar10 < piVar8) {
    uVar6 = (uVar2 & 7) >> 2;
  }
  else {
    uVar6 = k0;
  }
  for (iVar9 = uVar6 + 1; iVar9 < ((int)piVar8 - (int)piVar10 >> 2) + 1; iVar9 = iVar9 + 2) {
  }
  if (piVar10 != (int *)0x0) {
    if ((code *)piVar10[-2] == (code *)0x0) {
      sub_main_0030182C(piVar10 + -2);
    }
    else {
      (*(code *)piVar10[-2])();
    }
  }
  sub_main_0017EA10(iVar1);
  return;
}

extern "C" void sub_main_002368B8(u8 *param_1,uint param_2) {
    sub_main_002368B8_body(param_1, param_2, 0);
}

