//@flags: O2
//! 0x00100CD0 sub_main_00100CD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FEF44(...);
extern "C" longlong sub_main_002FFE86(...);
extern "C" int sub_main_00100CD0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  int iVar4;
  u8 iVar5;
  u8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_1c;
  
  iVar8 = param_4[2];
  uVar6 = param_4[1];
  iVar5 = -1;
  do {
    iVar4 = iVar5;
    iVar5 = iVar4 + 1;
    iStack_28 = (*(code *)param_4[6])(param_2);
    iVar1 = (*(code *)param_4[8])();
  } while (iVar1 != 0);
  if (iStack_28 == -1) {
    return -1;
  }
  uVar7 = uVar6 & 0xfffff9ff;
  iVar1 = iVar5;
  iVar9 = iVar8;
  iStack_1c = param_3;
  if (0 < iVar8) {
    if ((int)(uVar6 << 0x19) < 0) {
      if (iStack_28 != 0x2b) {
        if (iStack_28 != 0x2d) goto LAB_00100d34;
        uVar7 = uVar7 | 0x400;
      }
      iVar5 = iVar4 + 2;
      iStack_28 = (*(code *)param_4[6])(param_2);
      iVar8 = iVar8 + -1;
      iVar1 = iVar5;
      iVar9 = iVar8;
      if (iVar8 <= 0) goto LAB_00100d3a;
    }
LAB_00100d34:
    iVar1 = iVar5;
    iVar9 = iVar8;
    if (iStack_28 == 0x30) {
      uVar6 = uVar7 | 0x200;
      iVar9 = iVar8 + -1;
      iVar1 = iVar5 + 1;
      iStack_28 = (*(code *)param_4[6])(param_2);
      if ((iVar9 <= 0) || ((iStack_28 != 0x78 && (iStack_28 != 0x58)))) {
        lVar10 = 0;
        if (param_3 == 0) {
          iStack_1c = 8;
          lVar10 = 0;
        }
      }
      else if ((param_3 == 0) || (lVar10 = 0, param_3 == 0x10)) {
        iVar9 = iVar8 + -2;
        iVar1 = iVar5 + 2;
        iStack_28 = (*(code *)param_4[6])(param_2);
        iStack_1c = 0x10;
        uVar6 = uVar7;
        lVar10 = 0;
      }
      goto LAB_00100dbc;
    }
  }
LAB_00100d3a:
  uVar6 = uVar7;
  lVar10 = 0;
  if (param_3 == 0) {
    iStack_1c = 10;
    lVar10 = 0;
  }
LAB_00100dbc:
  while( true ) {
    iStack_2c = (int)((ulonglong)lVar10 >> 0x20);
    iStack_30 = (int)lVar10;
    if ((iVar9 <= 0) || (iVar5 = sub_main_002FEF44(iStack_28,iStack_1c), iVar5 < 0)) break;
    iVar9 = iVar9 + -1;
    lVar10 = sub_main_002FFE86(iStack_30,iStack_2c,iStack_1c,iStack_1c >> 0x1f);
    iVar1 = iVar1 + 1;
    iStack_28 = (*(code *)param_4[6])(param_2);
    uVar6 = uVar6 | 0x200;
    lVar10 = lVar10 + iVar5;
  }
  (*(code *)param_4[7])(param_2);
  if ((int)(uVar6 << 0x16) < 0) {
    if ((uVar6 & 1) == 0) {
      if ((int)(uVar6 << 0x19) < 0) {
        if ((int)(uVar6 << 0x15) < 0) {
          lVar10 = ((ulonglong)(-(uint)(iStack_30 != 0) - iStack_2c) << 32 | (ulonglong)(u32)(-iStack_30));
        }
        puVar2 = (undefined4 *)*param_4;} else {
        puVar2 = (undefined4 *)*param_4;}
        *(undefined4 * *)param_4 = puVar2 + 1;
      *plVar3 = lVar10;
    }
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}

