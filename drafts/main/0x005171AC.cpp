//@flags: fpregO2
//! 0x005171AC sub_main_005171AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_005171AC(u8 *param_1,uint *param_2,uint param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  code *pcVar12;
  uint uVar13;
  
  if ((int)param_3 < 1) {
    return 0;
  }
  puVar11 = *(uint **)(param_1 + 8);
  uVar5 = puVar11[0x10];
  if (CARRY4(puVar11[0x11],param_3)) {
    puVar11[0x12] = puVar11[0x12] + 1;
  }
  puVar11[0x11] = puVar11[0x11] + param_3;
  if (uVar5 != 0) {
    uVar13 = uVar5 + param_3;
    uVar2 = uVar5 >> 2;
    uVar3 = uVar5 & 3;
    if (uVar13 < 0x40) {
      puVar11[0x10] = uVar13;
      if (!(3 < uVar3 + param_3)) {
        uVar13 = param_3 - 1 & 3;
        uVar5 = 0;
        if (!(uVar13 == 0)) {
          if (uVar13 == 1) {
  LAB_00517034:
            uVar5 = uVar5 | (uint)*(byte *)((int)param_2 + 1) << 8;
            goto LAB_0051703c;
          }
          if (uVar13 == 2) {
            uVar5 = (uint)*(byte *)((int)param_2 + 2) << 0x10;
            goto LAB_00517034;
          }
        }
        else {
  LAB_0051703c:
          uVar5 = uVar5 | (byte)*param_2;
        }
        if (uVar3 != 0) {
          puVar11[uVar2] = uVar5 << (uVar3 << 3) | puVar11[uVar2] & ~(-1 << (uVar3 << 3));
          return 0;
        }
  LAB_0051712c:
        puVar11[uVar2] = uVar5;
        return 0;
      }
      else {
        uVar5 = puVar11[uVar2] & ~(-1 << (uVar3 << 3));
        if (uVar3 == 0) {
          uVar5 = (uint)(byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
        uVar6 = uVar13 & 3;
        if (uVar3 < 2) {
          uVar5 = uVar5 | (uint)(byte)*param_2 << 8;
          puVar9 = (uint *)((int)param_2 + 1);
          puVar10 = (uint *)((int)puVar9 + 1);
          uVar5 = uVar5 | (uint)(byte)*puVar9 << 0x10;
          param_2 = (uint *)((int)puVar10 + 1);
          uVar5 = uVar5 | (uint)(byte)*puVar10 << 0x18;
        }
        puVar11[uVar2] = uVar5;
        while (uVar2 = uVar2 + 1, uVar2 < uVar13 >> 2) {
          uVar5 = *param_2;
          pbVar4 = (byte *)((int)param_2 + 3);
          param_2 = param_2 + 1;
          puVar11[uVar2] = uVar5 & 0xffffff | (uint)*pbVar4 << 0x18;
        }
        if (uVar6 == 0) {
          return 0;
        }
        uVar5 = 0;
        pbVar4 = (byte *)((int)param_2 + uVar6);
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) goto LAB_0051712c;
            pbVar4 = pbVar4 + -1;
            uVar5 = (uint)*pbVar4 << 0x10;
          }
          pbVar4 = pbVar4 + -1;
          uVar5 = uVar5 | (uint)*pbVar4 << 8;
        }
        uVar5 = uVar5 | pbVar4[-1];
        goto LAB_0051712c;
      }
    }
    uVar13 = puVar11[uVar2] & ~(-1 << (uVar3 << 3));
    if (uVar3 == 0) {
      uVar13 = (uint)(byte)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
    }
    if (uVar3 < 2) {
      puVar9 = (uint *)((int)param_2 + 1);
      uVar13 = uVar13 | (uint)(byte)*param_2 << 8;
      puVar10 = (uint *)((int)puVar9 + 1);
      uVar13 = uVar13 | (uint)(byte)*puVar9 << 0x10;
      param_2 = (uint *)((int)puVar10 + 1);
      uVar13 = uVar13 | (uint)(byte)*puVar10 << 0x18;
    }
    puVar11[uVar2] = uVar13;
    while (uVar2 = uVar2 + 1, uVar2 < 0x10) {
      uVar3 = *param_2;
      pbVar4 = (byte *)((int)param_2 + 3);
      param_2 = param_2 + 1;
      puVar11[uVar2] = uVar3 & 0xffffff | (uint)*pbVar4 << 0x18;
    }
    param_3 = param_3 - (0x40 - uVar5);
    (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 4))
              (*(undefined4 *)(param_1 + 0xc),puVar11,0x40);
    puVar11[0x10] = 0;
  }
  if (0x40 < (int)param_3) {
    uVar5 = param_3 & 0xffffffc0;
    param_3 = param_3 - uVar5;
    pcVar12 = *(code **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 4);
    if (!(((uint)param_2 & 3) == 0)) {
      do {
        sub_main_00300CDC(puVar11,param_2,0x40);
        param_2 = param_2 + 0x10;
        (*pcVar12)(*(undefined4 *)(param_1 + 0xc),puVar11,0x40);
        uVar5 = uVar5 - 0x40;
      } while (uVar5 != 0);
    }
  }
  puVar11[0x10] = param_3;
  if ((int)param_3 < 1) {
    return 0;
  }
  iVar1 = (int)param_3 >> 2;
  param_3 = param_3 & 3;
  puVar9 = param_2;
  puVar10 = puVar11;
  iVar8 = 0;
  iVar7 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar7 = iVar7 + -1;
      *puVar10 = *puVar9 & 0xffffff | (uint)*(byte *)((int)puVar9 + 3) << 0x18;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar7 != 0);
    param_2 = param_2 + iVar1;
    iVar8 = iVar1;
  }
  uVar5 = 0;
  pbVar4 = (byte *)((int)param_2 + param_3);
  if (param_3 != 1) {
    if (param_3 != 2) {
      if (param_3 != 3) goto LAB_005172d0;
      pbVar4 = pbVar4 + -1;
      uVar5 = (uint)*pbVar4 << 0x10;
    }
    pbVar4 = pbVar4 + -1;
    uVar5 = uVar5 | (uint)*pbVar4 << 8;
  }
  uVar5 = uVar5 | pbVar4[-1];
LAB_005172d0:
  puVar11[iVar8] = uVar5;
  return 0;
}

