//@flags: O2
//! 0x0052A3CC sub_main_0052A3CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00617AF0[];
extern "C" undefined8 sub_main_003016E0(...);
static void sub_main_0052A3CC_body(s32 k0) {
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  piVar1 = data_00617AF0;
  uVar8 = sub_main_003016E0(data_00617AF0[3],data_00617AF0[2]);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  uVar5 = piVar1[1];
  if (uVar5 != 1) {
    iVar3 = 0;
  }
  if (uVar5 == 0) {
    uVar2 = 0;
  }
  if (uVar5 != 1) {
    if ((1 < uVar5) && (uVar2 = ~uVar5 & 1, uVar2 == 1)) {
      iVar3 = 1;
      *(int *)piVar1[3] = (int)((int *)piVar1[3] + 0x372);
    }
    if (uVar2 < uVar5 - 1) {
      iVar4 = piVar1[3];
      do {
        piVar6 = (int *)(iVar4 + iVar3 * 0xdc8);
        piVar7 = (int *)(iVar4 + (iVar3 + 1) * 0xdc8);
        uVar2 = uVar2 + 2;
        *piVar6 = (int)(piVar6 + 0x372);
        iVar3 = iVar3 + 2;
        *piVar7 = (int)(piVar7 + 0x372);
      } while (uVar2 < uVar5 - 1);
    }
  }
  iVar3 = piVar1[3];
  *(undefined4 *)(iVar3 + uVar5 * 0xdc8 + -0xdc8) = k0;
  *piVar1 = iVar3;
  return;
}

extern "C" void sub_main_0052A3CC(void) {
    sub_main_0052A3CC_body(0);
}

