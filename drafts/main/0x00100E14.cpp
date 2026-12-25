//@flags: O2
//! 0x00100E14 sub_main_00100E14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FEDD0(int, int);
extern "C" int sub_main_00100E14(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)
{
  int param_3_c = param_3;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  int iStack_1c;
  
  uVar5 = param_4[1];
  iStack_2c = 0;
  iVar7 = param_4[2];
  iVar9 = -1;
  do {
    iVar8 = iVar9;
    iVar9 = iVar8 + 1;
    iVar1 = (*(code *)param_4[8])();
    iStack_30 = (*(code *)param_4[6])(param_2);
} while (iVar1 != 0);
  if (iStack_30 == -1) {
    return -1;
  }
  uVar6 = uVar5 & 0xfffff9ff;
  iVar1 = iVar7;
  iVar2 = iVar9;
  iStack_1c = param_3_c;
  if (0 < iVar7) {
    if ((int)(uVar5 << 0x19) < 0) {
      if (iStack_30 != 0x2b) {
        if (iStack_30 != 0x2d) goto LAB_00100e76;
        uVar6 = uVar6 | 0x400;
      }
      iVar9 = iVar8 + 2;
      iStack_30 = (*(code *)param_4[6])(param_2);
      iVar7 = iVar7 + -1;
      iVar1 = iVar7;
      iVar2 = iVar9;
      if (iVar7 <= 0) goto LAB_00100e7c;
    }
LAB_00100e76:
    iVar1 = iVar7;
    iVar2 = iVar9;
    if (iStack_30 == 0x30) {
      uVar5 = uVar6 | 0x200;
      iVar1 = iVar7 + -1;
      iVar2 = iVar9 + 1;
      iStack_30 = (*(code *)param_4[6])(param_2);
      if ((iVar1 <= 0) || ((iStack_30 != 0x78 && (iStack_30 != 0x58)))) {
        if (param_3_c == 0) {
          iStack_1c = 8;
        }
      }
      else if ((param_3_c == 0) || (param_3_c == 0x10)) {
        iVar1 = iVar7 + -2;
        iVar2 = iVar9 + 2;
        iStack_30 = (*(code *)param_4[6])(param_2);
        iStack_1c = 0x10;
        uVar5 = uVar6;
      }
      goto LAB_00100ef0;
    }
  }
LAB_00100e7c:
  uVar5 = uVar6;
  if (param_3_c == 0) {
    iStack_1c = 10;
  }
LAB_00100ef0:
  while ((0 < iVar1 && (iVar9 = sub_main_002FEDD0(iStack_30,iStack_1c), -1 < iVar9))) {
    iVar1 = iVar1 + -1;
    iStack_2c = iStack_1c * iStack_2c + iVar9;
    iVar2 = iVar2 + 1;
    iStack_30 = (*(code *)param_4[6])(param_2);
    uVar5 = uVar5 | 0x200;
  }
  (*(code *)param_4[7])(param_2);
  if ((int)(uVar5 << 0x16) < 0) {
    if ((uVar5 & 1) == 0) {
      if ((int)(uVar5 << 0x19) < 0) {
        if ((int)(uVar5 << 0x15) < 0) {
          iStack_2c = -iStack_2c;
        }
        puVar3 = (undefined4 *)*param_4;
        *(undefined4 * *)param_4 = puVar3 + 1;
        piVar4 = (int *)*puVar3;
        if ((int)(uVar5 << 0x14) < 0) {
          *(char *)piVar4 = (char)iStack_2c;
        }
        else if ((int)(uVar5 << 0x1c) < 0) {
          *(short *)piVar4 = (short)iStack_2c;
        }
        else {
          *piVar4 = iStack_2c;
        }
      }
      else {
        puVar3 = (undefined4 *)*param_4;
        *(undefined4 * *)param_4 = puVar3 + 1;
        piVar4 = (int *)*puVar3;
        if ((int)(uVar5 << 0x14) < 0) {
          *(char *)piVar4 = (char)iStack_2c;
        }
        else if ((int)(uVar5 << 0x1c) < 0) {
          *(short *)piVar4 = (short)iStack_2c;
        }
        else {
          *piVar4 = iStack_2c;
        }
      }
    }
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}

