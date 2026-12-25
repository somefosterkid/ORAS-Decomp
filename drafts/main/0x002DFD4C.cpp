//! 0x002DFD4C sub_main_002DFD4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_002E0048;
extern int data_002E0054;
extern "C" void sub_main_002DFD4C(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint auStack_78 [16];
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar2 = 0;
  uStack_38 = *(uint *)(param_1 + 0x50);
  uStack_34 = *(uint *)(param_1 + 0x54);
  uStack_30 = *(uint *)(param_1 + 0x58);
  uStack_2c = *(uint *)(param_1 + 0x5c);
  uStack_28 = *(uint *)(param_1 + 0x60);
  do {
    uVar8 = *(uint *)(param_1 + iVar2 * 4 + 4);
    auStack_78[iVar2] =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  uVar3 = 0;
  uVar9 = uStack_2c;
  uVar6 = uStack_38;
  uVar10 = uStack_34;
  uVar7 = uStack_28;
  uVar8 = uStack_30;
  do {
    uVar11 = uVar8;
    uVar5 = uVar6;
    uVar4 = uVar9;
    if (0xf < (int)uVar3) {
      uVar8 = auStack_78[uVar3 - 0x10 & 0xf] ^ auStack_78[uVar3 - 0xe & 0xf] ^
              auStack_78[uVar3 - 8 & 0xf] ^ auStack_78[uVar3 - 3 & 0xf];
      auStack_78[uVar3 & 0xf] = uVar8 >> 0x1f | uVar8 << 1;
    }
    uVar9 = uVar3 & 0xf;
    uVar8 = uVar10 >> 2 | uVar10 << 0x1e;
    uVar3 = uVar3 + 1;
    uVar6 = auStack_78[uVar9] + (uVar4 & ~uVar10 | uVar10 & uVar11) + data_002E0048 +
            uVar7 + (uVar5 >> 0x1b | uVar5 << 5);
    uVar9 = uVar11;
    uVar10 = uVar5;
    uVar7 = uVar4;
  } while ((int)uVar3 < 0x14);
  for (; uVar10 = uVar6, uVar9 = uVar8, (int)uVar3 < 0x28; uVar3 = uVar3 + 1) {
    if (0xf < (int)uVar3) {
      uVar8 = auStack_78[uVar3 - 0x10 & 0xf] ^ auStack_78[uVar3 - 0xe & 0xf] ^
              auStack_78[uVar3 - 8 & 0xf] ^ auStack_78[uVar3 - 3 & 0xf];
      auStack_78[uVar3 & 0xf] = uVar8 >> 0x1f | uVar8 << 1;
    }
    uVar6 = uVar3 & 0xf;
    uVar8 = uVar5 >> 2 | uVar5 << 0x1e;
    uVar6 = auStack_78[uVar6] + (uVar5 ^ uVar9 ^ uVar11) + _sub_main_002E004C +
            uVar4 + (uVar10 >> 0x1b | uVar10 << 5);
    uVar4 = uVar11;
    uVar5 = uVar10;
    uVar11 = uVar9;
  }
  for (; uVar6 = uVar10, uVar8 = uVar11, (int)uVar3 < 0x3c; uVar3 = uVar3 + 1) {
    if (0xf < (int)uVar3) {
      uVar10 = auStack_78[uVar3 - 0x10 & 0xf] ^ auStack_78[uVar3 - 0xe & 0xf] ^
               auStack_78[uVar3 - 8 & 0xf] ^ auStack_78[uVar3 - 3 & 0xf];
      auStack_78[uVar3 & 0xf] = uVar10 >> 0x1f | uVar10 << 1;
    }
    uVar10 = uVar3 & 0xf;
    uVar7 = uVar5 >> 2;
    uVar1 = uVar5 << 0x1e;
    uVar11 = uVar9;
    uVar10 = auStack_78[uVar10] + ((uVar9 | uVar8) & uVar5 | uVar9 & uVar8) + _sub_main_002E0050 +
             uVar4 + (uVar6 >> 0x1b | uVar6 << 5);
    uVar5 = uVar6;
    uVar4 = uVar8;
    uVar9 = uVar7 | uVar1;
  }
  for (; uVar7 = uVar6, uVar10 = uVar8, (int)uVar3 < 0x50; uVar3 = uVar3 + 1) {
    if (0xf < (int)uVar3) {
      uVar8 = auStack_78[uVar3 - 0x10 & 0xf] ^ auStack_78[uVar3 - 0xe & 0xf] ^
              auStack_78[uVar3 - 8 & 0xf] ^ auStack_78[uVar3 - 3 & 0xf];
      auStack_78[uVar3 & 0xf] = uVar8 >> 0x1f | uVar8 << 1;
    }
    uVar6 = uVar3 & 0xf;
    uVar11 = uVar5 >> 2;
    uVar1 = uVar5 << 0x1e;
    uVar8 = uVar9;
    uVar6 = auStack_78[uVar6] + ((uVar5 ^ uVar9 ^ uVar10) - data_002E0054) +
            uVar4 + (uVar7 >> 0x1b | uVar7 << 5);
    uVar5 = uVar7;
    uVar4 = uVar10;
    uVar9 = uVar11 | uVar1;
  }
  *(uint *)(param_1 + 0x5c) = uVar10 + uStack_2c;
  *(uint *)(param_1 + 0x60) = uStack_28 + uVar4;
  *(uint *)(param_1 + 0x50) = uVar7 + uStack_38;
  *(uint *)(param_1 + 0x54) = uVar5 + uStack_34;
  *(uint *)(param_1 + 0x58) = uVar9 + uStack_30;
  return;
}

