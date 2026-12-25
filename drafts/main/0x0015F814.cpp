//@flags: O2
//! 0x0015F814 sub_main_0015F814
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0015F814(s32 unused, uint *param_1, uint param_2, byte *param_3)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  
  uVar2 = *param_1;
  uVar3 = (*param_1 & 0xffffff | (uint)*(byte *)((int)param_1 + 3) << 0x18) >> 8;
  if (((uVar2 & 0xf0) != 0x10) || (((uVar2 & 0xf) != 0 && ((uVar2 & 0xf) != 1)))) {
    return 0xffffffff;
  }
  if (4 < param_2) {
    puVar9 = param_1 + 1;
    iVar11 = param_2 - 4;
    pbVar8 = param_3;
    if (uVar3 == 0) {
      if (iVar11 < 4) {
        return 0xfffffffe;
      }
      uVar3 = *puVar9;
      puVar9 = param_1 + 2;
      iVar11 = param_2 - 8;
      uVar3 = uVar3 & 0xffffff | (uint)*(byte *)((int)param_1 + 7) << 0x18;
      if (uVar3 == 0) {
LAB_0015fa14:
        if (iVar11 < 0x21) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0xfffffffd;
        }
        return uVar5;
      }
    }
    while( true ) {
      bVar12 = (byte)*puVar9;
      iVar11 = iVar11 + -1;
      if (iVar11 < 0) break;
      uVar13 = 0;
      pbVar15 = pbVar8;
      puVar10 = (uint *)((int)puVar9 + 1);
      do {
        if ((bVar12 & 0x80) == 0) {
          puVar9 = (uint *)((int)puVar10 + 1);
          iVar11 = iVar11 + -1;
          if (iVar11 >= 0) {
            uVar3 = uVar3 - 1;
          }
          pbVar8 = pbVar15 + 1;
          *pbVar15 = (byte)*puVar10;
          if (iVar11 < 0) {
            return 0xfffffffe;
          }
        }
        else {
          bVar1 = (byte)*puVar10;
          uVar4 = (uint)(bVar1 >> 4);
          if ((uVar2 & 0xf) == 0) {
            uVar4 = uVar4 + 3;
          }
          else if (uVar4 == 1) {
            pbVar8 = (byte *)((int)puVar10 + 1);
            puVar10 = (uint *)((int)puVar10 + 2);
            iVar11 = iVar11 + -2;
            uVar4 = ((bVar1 & 0xf) << 0xc | (uint)*pbVar8 << 4 | (uint)(*(byte *)puVar10 >> 4)) +
                    0x111;
          }
          else if (uVar4 == 0) {
            puVar10 = (uint *)((int)puVar10 + 1);
            iVar11 = iVar11 + -1;
            uVar4 = ((bVar1 & 0xf) << 4 | (uint)(*(byte *)puVar10 >> 4)) + 0x11;
          }
          else {
            uVar4 = uVar4 + 1;
          }
          iVar11 = iVar11 + -2;
          puVar9 = (uint *)((int)puVar10 + 2);
          pbVar14 = (byte *)(uint)*(byte *)((int)puVar10 + 1);
          iVar6 = ((uint)pbVar14 | ((byte)*puVar10 & 0xf) << 8) + 1;
          if (iVar11 < 0) {
            return 0xfffffffe;
          }
          bVar17 = uVar3 <= uVar4;
          bVar16 = uVar4 == uVar3;
          if (!bVar17 || bVar16) {
            pbVar14 = pbVar15 + -iVar6;
            bVar17 = pbVar14 <= param_3;
            bVar16 = param_3 == pbVar14;
          }
          if (bVar17 && !bVar16) {
            return 0xfffffffc;
          }
          uVar3 = uVar3 - uVar4;
          uVar4 = uVar4 - 1;
          pbVar8 = pbVar15 + 1;
          *pbVar15 = *pbVar14;
          pbVar14 = pbVar8;
          if (uVar4 < 0x80000000) {
            if (0 < (int)uVar4) {
              pbVar7 = pbVar8 + -iVar6;
              pbVar14 = pbVar7 + -1;
              if ((uVar4 & 1) != 0) {
                *pbVar8 = *pbVar7;
                pbVar14 = pbVar7;
                pbVar15 = pbVar8;
              }
              for (iVar6 = (int)uVar4 >> 1; iVar6 != 0; iVar6 = iVar6 + -1) {
                pbVar15[1] = pbVar14[1];
                pbVar14 = pbVar14 + 2;
                pbVar15 = pbVar15 + 2;
                *pbVar15 = *pbVar14;
              }
              pbVar8 = pbVar8 + uVar4;
            }
          }
          else {
            do {
              uVar4 = uVar4 - 1;
              pbVar8 = pbVar14 + 1;
              *pbVar14 = pbVar14[-iVar6];
              pbVar14 = pbVar8;
            } while (uVar4 != 0);
          }
        }
        if (uVar3 == 0) goto LAB_0015fa14;
        uVar13 = uVar13 + 1;
        bVar12 = bVar12 << 1;
        pbVar15 = pbVar8;
        puVar10 = puVar9;
      } while (uVar13 < 8);
    }
  }
  return 0xfffffffe;
}

