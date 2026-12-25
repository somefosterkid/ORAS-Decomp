//@flags: O2
//! 0x002E09C8 sub_main_002E09C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_002E09EC;
extern int data_002E09F0;
extern "C" void sub_main_002E09C8(s32 unused, u8 *param_1, uint *param_2, uint *param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  uint *puVar24;
  uint *puVar25;
  
  iVar1 = data_002E09F0;
  iVar10 = *(byte *)(param_1 + 0x104) - 1;
  bVar23 = iVar10 != 0;
  puVar2 = (uint *)(param_1 + 0x24);
  uVar9 = *(uint *)(param_1 + 0x20) ^ param_3[3];
  uVar3 = param_3[3];
  if (bVar23) {
    uVar3 = data_002E09EC;
  }
  uVar4 = *param_3 ^ *(uint *)(param_1 + 0x14);
  uVar21 = param_3[1] ^ *(uint *)(param_1 + 0x18);
  uVar7 = param_3[2] ^ *(uint *)(param_1 + 0x1c);
  while (bVar23) {
    uVar11 = *(uint *)(uVar3 + ((uVar21 & 0xff00) >> 6));
    uVar14 = *(uint *)(uVar3 + ((uVar7 & 0xff0000) >> 0xe));
    uVar18 = *(uint *)(uVar3 + (uVar9 >> 0x18) * 4);
    uVar12 = *(uint *)(uVar3 + ((uVar7 & 0xff00) >> 6));
    uVar15 = *(uint *)(uVar3 + ((uVar9 & 0xff0000) >> 0xe));
    uVar19 = *(uint *)(uVar3 + (uVar4 >> 0x18) * 4);
    uVar13 = *(uint *)(uVar3 + ((uVar9 & 0xff00) >> 6));
    uVar5 = *(uint *)(uVar3 + ((uVar4 & 0xff00) >> 6));
    uVar16 = *(uint *)(uVar3 + ((uVar4 & 0xff0000) >> 0xe));
    uVar20 = *(uint *)(uVar3 + (uVar21 >> 0x18) * 4);
    uVar22 = *(uint *)(uVar3 + (uVar7 >> 0x18) * 4);
    uVar6 = *(uint *)(uVar3 + ((uVar21 & 0xff0000) >> 0xe));
    puVar8 = puVar2 + 2;
    uVar17 = *puVar2;
    puVar24 = puVar2 + 1;
    puVar25 = puVar2 + 3;
    iVar10 = iVar10 + -1;
    bVar23 = iVar10 != 0;
    puVar2 = puVar2 + 4;
    uVar4 = uVar17 ^ *(uint *)(uVar3 + (uVar4 & 0xff) * 4) ^ (uVar11 >> 0x18 | uVar11 << 8) ^
                     (uVar14 >> 0x10 | uVar14 << 0x10) ^ (uVar18 >> 8 | uVar18 << 0x18);
    uVar21 = *puVar24 ^
             *(uint *)(uVar3 + (uVar21 & 0xff) * 4) ^ (uVar12 >> 0x18 | uVar12 << 8) ^
             (uVar15 >> 0x10 | uVar15 << 0x10) ^ (uVar19 >> 8 | uVar19 << 0x18);
    uVar7 = *puVar8 ^ *(uint *)(uVar3 + (uVar7 & 0xff) * 4) ^ (uVar13 >> 0x18 | uVar13 << 8) ^
                      (uVar16 >> 0x10 | uVar16 << 0x10) ^ (uVar20 >> 8 | uVar20 << 0x18);
    uVar9 = *(uint *)(uVar3 + (uVar9 & 0xff) * 4) ^ (uVar5 >> 0x18 | uVar5 << 8) ^
            (uVar6 >> 0x10 | uVar6 << 0x10) ^ (uVar22 >> 8 | uVar22 << 0x18) ^ *puVar25;
  }
  *param_2 = ((uint)*(byte *)(data_002E09F0 + ((uVar7 & 0xffffff) >> 0x10)) << 0x10 |
              (uint)*(byte *)(data_002E09F0 + (uVar9 >> 0x18)) << 0x18 |
             (uint)((u32)(*(undefined1 *)(data_002E09F0 + ((uVar21 & 0xffff) >> 8))) << 8 | (u32)(u8)(*(undefined1 *)(data_002E09F0 + (uVar4 & 0xff))))) ^ *puVar2;
  param_2[1] = ((uint)*(byte *)(iVar1 + ((uVar9 & 0xffffff) >> 0x10)) << 0x10 |
                (uint)*(byte *)(iVar1 + (uVar4 >> 0x18)) << 0x18 |
               (uint)((u32)(*(undefined1 *)(iVar1 + ((uVar7 & 0xffff) >> 8))) << 8 | (u32)(u8)(*(undefined1 *)(iVar1 + (uVar21 & 0xff))))) ^ puVar2[1];
  param_2[2] = ((uint)*(byte *)(iVar1 + ((uVar4 & 0xffffff) >> 0x10)) << 0x10 |
                (uint)*(byte *)(iVar1 + (uVar21 >> 0x18)) << 0x18 |
               (uint)((u32)(*(undefined1 *)(iVar1 + ((uVar9 & 0xffff) >> 8))) << 8 | (u32)(u8)(*(undefined1 *)(iVar1 + (uVar7 & 0xff))))) ^ puVar2[2];
  param_2[3] = puVar2[3] ^
               ((uint)*(byte *)(iVar1 + ((uVar21 & 0xffffff) >> 0x10)) << 0x10 |
                (uint)*(byte *)(iVar1 + (uVar7 >> 0x18)) << 0x18 |
               (uint)((u32)(*(undefined1 *)(iVar1 + ((uVar4 & 0xffff) >> 8))) << 8 | (u32)(u8)(*(undefined1 *)(iVar1 + (uVar9 & 0xff)))));
  return;
}

