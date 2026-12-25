//@flags: O2
//! 0x00506A0C sub_main_00506A0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00506A0C(undefined1 *param_1,uint param_2,int param_3,int param_4)
{
  int param_3_c = param_3;
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  uVar3 = 0;
  uVar7 = 0;
  if (param_3_c == 0) {
    bVar10 = (int)param_2 < 0;
    if (bVar10) {
      param_2 = -param_2;
      *param_1 = 0x2d;
    }
    uVar7 = (uint)bVar10;
    uVar3 = (uint)bVar10;
    do {
      uVar8 = (int)param_2 / 10;
      param_1[uVar3] = (char)param_2 + (char)uVar8 * -10 + '0';
      uVar3 = uVar3 + 1;
      param_2 = uVar8;
    } while (0 < (int)uVar8);
  }
  else {
    do {
      uVar8 = (param_2 & 0xf) + 0x30;
      param_1[uVar3] = (char)uVar8;
      if (0x39 < uVar8) {
        param_1[uVar3] = (char)(param_2 & 0xf) + '7';
      }
      param_2 = param_2 >> 4;
      uVar3 = uVar3 + 1;
    } while (param_2 != 0);
  }
  uVar8 = param_4 - uVar3;
  if (0 < (int)uVar8) {
    puVar5 = param_1 + uVar3;
    puVar2 = puVar5 + -1;
    if ((uVar8 & 1) != 0) {
      *puVar5 = 0x20;
      puVar2 = puVar5;
    }
    for (iVar6 = (int)uVar8 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2[1] = 0x20;
      puVar2 = puVar2 + 2;
      *puVar2 = 0x20;
    }
    uVar3 = uVar3 + uVar8;
  }
  param_1[uVar3] = 0;
  iVar4 = 0;
  iVar6 = (uVar3 - uVar7) + -1;
  iVar9 = iVar6;
  while ((u32)0 < (u32)iVar9) {
    uVar1 = param_1[iVar4 + uVar7];
    param_1[iVar4 + uVar7] = param_1[iVar6 + uVar7];
    param_1[iVar6 + uVar7] = uVar1;
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + -1;
    iVar9 = iVar6 - iVar4;
  }
  return;
}

