//@flags: O2
//! 0x001991A0 sub_main_001991A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001991A0(uint *param_1,int param_2,int param_3)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar14 = param_1[0xca];
  puVar3 = (uint *)(param_3 * 0x10 * uVar14 + param_1[0xc2] + param_2 * 0x20);
  iVar1 = uVar14 * 2;
  puVar2 = param_1 + 0x80;
  do {
    uVar9 = *puVar3;
    puVar4 = (uint *)((int)puVar3 + iVar1 + iVar1);
    uVar10 = *(uint *)((int)puVar3 + iVar1);
    puVar3 = (uint *)((int)puVar4 + iVar1);
    uVar12 = *puVar4;
    puVar4 = (uint *)((int)puVar3 + iVar1);
    uVar11 = *puVar3;
    puVar3 = (uint *)((int)puVar4 + iVar1);
    uVar7 = *puVar4;
    puVar4 = (uint *)((int)puVar3 + iVar1);
    uVar6 = *puVar3;
    uVar8 = (uVar11) + uVar12 * 0x10000;
    uVar13 = ((int)uVar11 >> 0x10 & 0xffffU) + (uVar12 & 0xffff0000);
    uVar11 = (uVar7) + uVar6 * 0x10000;
    uVar12 = ((int)uVar7 >> 0x10 & 0xffffU) + (uVar6 & 0xffff0000);
    puVar2[0x22] = uVar12 >> 8 & 0xff00ff;
    puVar2[0x23] = uVar13 >> 8 & 0xff00ff;
    puVar2[2] = uVar11 >> 8 & 0xff00ff;
    puVar2[3] = uVar8 >> 8 & 0xff00ff;
    uVar7 = (uVar9 >> 0x10 & 0xffffU) + (uVar10 & 0xffff0000);
    uVar9 = (uVar9) + uVar10 * 0x10000;
    puVar5 = (uint *)((int)puVar4 + iVar1);
    uVar6 = *puVar4;
    uVar10 = (*puVar5) + uVar6 * 0x10000;
    uVar6 = ((int)*puVar5 >> 0x10 & 0xffffU) + (uVar6 & 0xffff0000);
    puVar2[0x20] = uVar7 >> 8 & 0xff00ff;
    puVar2[0x21] = uVar6 >> 8 & 0xff00ff;
    puVar4 = puVar2 + 4;
    *puVar2 = uVar9 >> 8 & 0xff00ff;
    puVar2[1] = uVar10 >> 8 & 0xff00ff;
    *param_1 = uVar9 & 0xff00ff;
    param_1[1] = uVar10 & 0xff00ff;
    param_1[2] = uVar11 & 0xff00ff;
    param_1[3] = uVar8 & 0xff00ff;
    param_1[4] = uVar7 & 0xff00ff;
    param_1[5] = uVar6 & 0xff00ff;
    param_1[6] = uVar12 & 0xff00ff;
    param_1[7] = uVar13 & 0xff00ff;
    param_1 = param_1 + 8;
    puVar3 = (uint *)((int)puVar5 + uVar14 * -0xe + 4);
    __pld((int)puVar5 + uVar14 * -0xe + 0x24);
    puVar2 = puVar4;
  } while ((int)puVar4 - (int)param_1 != 0x180);
  return;
}

