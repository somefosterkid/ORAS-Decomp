//@flags: O2
//! 0x00192E68 sub_main_00192E68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00192E68(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  piVar3 = (int *)(param_1 + 0x1b04);
  iVar6 = 0;
  iVar8 = param_1 + *piVar3 * ((int)0xE1A00009) * 8;
  uVar4 = (uint)*(short *)(iVar8 + 0x18);
  if ((int)uVar4 < 1) {
    iVar8 = 0;
  }
  else {
    if ((uVar4 = uVar4 & 1) == 1) {
      *(int *)(param_1 + *piVar3 * 0x68 + 0x1a9c) = iVar8 + 0x191c;
    }
    uVar9 = (uint)(uVar4 == 1);
    if ((int)uVar4 < (int)*(short *)(param_1 + *piVar3 * ((int)0xE1A00009) * 8 + 0x18)) {
      do {
        uVar4 = uVar4 + 2;
        *(uint *)(param_1 + *piVar3 * 0x68 + uVar9 * 4 + 0x1a9c) =
             param_1 + *piVar3 * ((int)0xE1A00009) * 8 + uVar9 * 0x10 + 0x191c;
        *(uint *)(param_1 + *piVar3 * 0x68 + (uVar9 + 1) * 4 + 0x1a9c) =
             param_1 + *piVar3 * ((int)0xE1A00009) * 8 + (uVar9 + 1) * 0x10 + 0x191c;
        uVar9 = uVar9 + 2;
      } while ((int)uVar4 < (int)*(short *)(param_1 + *piVar3 * ((int)0xE1A00009) * 8 + 0x18));
    }
    iVar8 = 0;
    iVar6 = (int)*(short *)(param_1 + *piVar3 * ((int)0xE1A00009) * 8 + 0x18);
    if (iVar6 != 0) {
      iVar8 = param_1 + *piVar3 * 0x68 + 0x1a9c;
    }
  }
  iVar5 = iVar6 + 1;
  *(undefined4 *)(param_1 + *piVar3 * 0x68 + iVar6 * 4 + 0x1a9c) = 0;
  iVar7 = (int)*(short *)(param_1 + *piVar3 * ((int)0xE1A00009) * 8 + 0x1a);
  iVar6 = iVar5;
  if (0 < iVar7) {
    iVar10 = 0;
    do {
      iVar1 = iVar10 * 0x100;
      iVar7 = iVar7 + -1;
      iVar2 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      *(int *)(param_1 + *piVar3 * 0x68 + iVar2 + 0x1a9c) =
           param_1 + *piVar3 * ((int)0xE1A00009) * 8 + iVar1 + 0x11c;
    } while (iVar7 != 0);
  }
  iVar7 = ((int)0xE1A00009);
  if (iVar6 != iVar5) {
    iVar10 = param_1 + *piVar3 * 0x68 + iVar5 * 4 + 0x1a9c;
  } else {
    iVar10 = 0;
  }
  *(int *)(param_1 + *piVar3 * 0x10 + 4) = param_1 + *piVar3 * ((int)0xE1A00009) * 8 + 0x1c;
  *(int *)(param_1 + *piVar3 * 0x10 + 8) = iVar10;
  *(undefined2 *)(param_1 + *piVar3 * 0x10 + 0xc) =
       *(undefined2 *)(param_1 + *piVar3 * iVar7 * 8 + 0x14);
  *(undefined2 *)(param_1 + *piVar3 * 0x10 + 0xe) =
       *(undefined2 *)(param_1 + *piVar3 * iVar7 * 8 + 0x16);
  *(int *)(param_1 + *piVar3 * 0x10 + 0x10) = iVar8;
  return;
}

