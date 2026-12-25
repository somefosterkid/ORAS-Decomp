//@flags: O2
//! 0x00196060 sub_main_00196060
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00196060(uint *param_1)
{
  uint *param_1_c = param_1;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint auStack_128 [64];
  uint *puStack_28;
  
  puStack_28 = param_1_c;
  iVar1 = 0x10;
  puVar2 = auStack_128;
  puVar4 = param_1_c;
  do {
    puVar4 = puVar4 + 1;
    uVar5 = *puVar4;
    iVar1 = iVar1 + -1;
    puVar3 = puVar2 + 1;
    *puVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    puVar2 = puVar3;
  } while (iVar1 != 0);
  iVar1 = 0x30;
  do {
    iVar1 = iVar1 + -1;
    uVar10 = puVar3[-0xf];
    uVar5 = puVar3[-2];
    *puVar3 = puVar3[-7] +
              ((uVar5 >> 0x11 | uVar5 << 0xf) ^ (uVar5 >> 0x13 | uVar5 << 0xd) ^ uVar5 >> 10) +
              puVar3[-0x10] +
              ((uVar10 >> 7 | uVar10 << 0x19) ^ (uVar10 >> 0x12 | uVar10 << 0xe) ^ uVar10 >> 3);
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0);
  iVar1 = 0;
  uVar5 = param_1_c[0x14];
  uVar10 = param_1_c[0x15];
  uVar7 = param_1_c[0x16];
  uVar9 = param_1_c[0x17];
  uVar12 = param_1_c[0x18];
  uVar11 = param_1_c[0x19];
  uVar13 = param_1_c[0x1a];
  uVar15 = param_1_c[0x1b];
  do {
    uVar14 = uVar13;
    uVar13 = uVar11;
    uVar11 = uVar12;
    uVar8 = uVar7;
    uVar7 = uVar10;
    uVar10 = uVar5;
    iVar6 = ((uVar11 >> 6 | uVar11 << 0x1a) ^ (uVar11 >> 0xb | uVar11 << 0x15) ^
            (uVar11 >> 0x19 | uVar11 << 7)) + (uVar11 & uVar13 ^ uVar14 & ~uVar11) +
            *(int *)(iVar1 * 4 + 0x62f8b4) + uVar15 + auStack_128[iVar1];
    uVar12 = uVar9 + iVar6;
    iVar1 = iVar1 + 1;
    uVar5 = iVar6 + ((uVar10 >> 2 | uVar10 << 0x1e) ^ (uVar10 >> 0xd | uVar10 << 0x13) ^
                    (uVar10 >> 0x16 | uVar10 << 10)) + ((uVar7 ^ uVar8) & uVar10 ^ uVar7 & uVar8);
    uVar9 = uVar8;
    uVar15 = uVar14;
  } while (iVar1 < 0x40);
  puStack_28[0x14] = puStack_28[0x14] + uVar5;
  puStack_28[0x15] = puStack_28[0x15] + uVar10;
  puStack_28[0x16] = puStack_28[0x16] + uVar7;
  puStack_28[0x17] = puStack_28[0x17] + uVar8;
  puStack_28[0x18] = puStack_28[0x18] + uVar12;
  puStack_28[0x19] = puStack_28[0x19] + uVar11;
  puStack_28[0x1a] = puStack_28[0x1a] + uVar13;
  puStack_28[0x1b] = puStack_28[0x1b] + uVar14;
  return;
}

