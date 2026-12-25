//! 0x00195830 sub_main_00195830
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00195830(uint param_1,uint param_2,uint param_3)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  u8 iVar5;
  bool bVar8;
  bool bVar9;
  int *piVar10;
  
  bVar8 = param_1 == param_2;
  if (param_2 <= param_1) {
    bVar8 = param_3 == param_1 - param_2;
  }
  if ((param_2 > param_1 || param_3 < param_1 - param_2) || bVar8) {
    sub_00145334(param_1, param_2, param_3);
    return;
  }
  piVar2 = (int *)(param_1 + param_3);
  piVar3 = (int *)(param_2 + param_3);
  bVar8 = ((uint)piVar2 & 3) == 0;
  do {
    if (!bVar8) {
      param_3 = param_3 - 1;
      piVar3 = (int *)((int)piVar3 + -1);
      piVar2 = (int *)((int)piVar2 + -1);
      *(undefined1 *)piVar2 = *(undefined1 *)piVar3;
    }
    bVar8 = ((uint)piVar2 & 3) == 0;
  } while (!bVar8);
  while (uVar1 = param_3 - 0x10, 0xf < param_3) {
    int iVar7;
    int iVar6;
    piVar10 = piVar3 + -1;
    iVar7 = piVar3[-2];
    iVar6 = piVar3[-3];
    piVar3 = piVar3 + -4;
    iVar5 = *piVar3;
    piVar2[-1] = *piVar10;
    piVar2[-2] = iVar7;
    piVar2[-3] = iVar6;
    piVar2 = piVar2 + -4;
    *piVar2 = iVar5;
    param_3 = uVar1;
  }
  iVar5 = param_3 << 0x1d;
  bVar8 = iVar5 < 0;
  if ((bool)((byte)(uVar1 >> 3) & 1)) {
    piVar10 = piVar3 + -1;
    piVar3 = piVar3 + -2;
    iVar5 = *piVar3;
    piVar2[-1] = *piVar10;
    piVar2 = piVar2 + -2;
    *piVar2 = iVar5;
  }
  if (bVar8) {
    piVar3 = piVar3 + -1;
    iVar5 = *piVar3;
    piVar2 = piVar2 + -1;
    *piVar2 = iVar5;
  }
  uVar4 = (undefined2)iVar5;
  if ((uVar1 & 3) == 0) {
    return;
  }
  bVar9 = (bool)((byte)(uVar1 >> 1) & 1);
  param_3 = param_3 << 0x1f;
  bVar8 = (int)param_3 < 0;
  if (bVar9) {
    piVar3 = (int *)((int)piVar3 + -2);
    uVar4 = *(undefined2 *)piVar3;
  }
  if (bVar8) {
    param_3 = (uint)*(byte *)((int)piVar3 + -1);
  }
  if (bVar9) {
    piVar2 = (int *)((int)piVar2 + -2);
    *(undefined2 *)piVar2 = uVar4;
  }
  if (bVar8) {
    *(char *)((int)piVar2 + -1) = (char)param_3;
  }
  return;
}

