//@flags: fpreg
//! 0x00198ED4 sub_main_00198ED4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00198ED4(uint *param_1,int param_2,int param_3)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar16 = param_1[0xca];
  puVar3 = (uint *)(param_3 * 0x10 * uVar16 + param_1[0xc2] + param_2 * 0x10);
  iVar1 = uVar16 * 2;
  puVar6 = param_1 + 0x20;
  puVar2 = param_1 + 0x80;
  do {
    uVar10 = *puVar3;
    puVar4 = (uint *)((int)puVar3 + iVar1 + iVar1);
    uVar11 = *(uint *)((int)puVar3 + iVar1);
    puVar3 = (uint *)((int)puVar4 + iVar1);
    uVar14 = *puVar4;
    puVar4 = (uint *)((int)puVar3 + iVar1);
    uVar12 = *puVar3;
    puVar3 = (uint *)((int)puVar4 + iVar1);
    uVar8 = *puVar4;
    puVar4 = (uint *)((int)puVar3 + iVar1);
    uVar7 = *puVar3;
    uVar9 = (uVar12 & 0xffff) + uVar14 * 0x10000;
    uVar15 = ((int)uVar12 >> 0x10 & 0xffffU) + (uVar14 & 0xffff0000);
    uVar13 = ((int)uVar8 >> 0x10 & 0xffffU) + (uVar7 & 0xffff0000);
    uVar12 = (uVar8 & 0xffff) + uVar7 * 0x10000;
    uVar7 = uVar13 >> 8 & 0xff00ff;
    uVar8 = uVar15 >> 8 & 0xff00ff;
    puVar2[0x22] = uVar7;
    puVar2[0x23] = uVar8;
    puVar2[0x26] = uVar7;
    puVar2[0x27] = uVar8;
    uVar7 = uVar12 >> 8 & 0xff00ff;
    uVar8 = uVar9 >> 8 & 0xff00ff;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    puVar2[6] = uVar7;
    puVar2[7] = uVar8;
    uVar8 = ((int)uVar10 >> 0x10 & 0xffffU) + (uVar11 & 0xffff0000);
    uVar10 = (uVar10 & 0xffff) + uVar11 * 0x10000;
    puVar5 = (uint *)((int)puVar4 + iVar1);
    uVar7 = *puVar4;
    uVar17 = (*puVar5 & 0xffff) + uVar7 * 0x10000;
    uVar7 = ((int)*puVar5 >> 0x10 & 0xffffU) + (uVar7 & 0xffff0000);
    uVar11 = uVar8 >> 8 & 0xff00ff;
    uVar14 = uVar7 >> 8 & 0xff00ff;
    puVar2[0x20] = uVar11;
    puVar2[0x21] = uVar14;
    puVar2[0x24] = uVar11;
    puVar2[0x25] = uVar14;
    uVar11 = uVar10 >> 8 & 0xff00ff;
    uVar14 = uVar17 >> 8 & 0xff00ff;
    *puVar2 = uVar11;
    puVar2[1] = uVar14;
    puVar2[4] = uVar11;
    puVar2[5] = uVar14;
    *param_1 = uVar10 & 0xff00ff;
    param_1[1] = uVar17 & 0xff00ff;
    param_1[2] = uVar12 & 0xff00ff;
    param_1[3] = uVar9 & 0xff00ff;
    param_1[4] = uVar8 & 0xff00ff;
    param_1[5] = uVar7 & 0xff00ff;
    param_1[6] = uVar13 & 0xff00ff;
    param_1[7] = uVar15 & 0xff00ff;
    param_1 = param_1 + 8;
    puVar3 = (uint *)((int)puVar5 + uVar16 * -0xe + 4);
    __pld((int)puVar5 + uVar16 * -0xe + 0x24);
    puVar2 = puVar2 + 8;
  } while (param_1 != puVar6);
  return;
}

