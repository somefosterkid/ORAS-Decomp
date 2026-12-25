//@flags: O2
//! 0x001CBB64 sub_main_001CBB64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(uint param_1,uint param_2);
extern "C" int sub_main_001CF648(...);
extern undefined4 data_005BC519[];
extern undefined4 data_005BC50D[];
extern undefined4 data_005BC501[];
extern u8 data_005BC4FA[];
extern int data_005BC525;
extern "C" int sub_main_001CBB64(u8 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, u8 *param_5)
{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined1 uStack_44;
  uint uStack_40;
  undefined4 *apuStack_3c [2];
  u8 *iStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar8 = (undefined4 *)0x0;
  if (*(int *)(param_5 + 0x148) != 0) {
    return *(int *)(param_5 + 0x148);
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    return 0;
  }
  puVar9 = puVar8;
  if (iVar5 == 1) {
    iVar2 = **(int **)(param_1 + 4);
    puVar9 = data_005BC519;
    if (((iVar2 != 0x10001) && (puVar9 = data_005BC50D, iVar2 != 0x11)) &&
       (puVar9 = puVar8, iVar2 == 3)) {
      puVar9 = data_005BC501;
    }
    uStack_48 = 1;
    uStack_44 = 1;
    iVar2 = 0x20;
    uVar1 = 1;
    if (puVar9 == (undefined4 *)0x0) goto LAB_001cbc3c;
    iVar5 = 0xc;
  }
  else {
    if (!(iVar5 << 5 < 0x100)) {
      uStack_48 = 5;
      iVar2 = 7;
      uVar1 = 0x10;
    }
    else {
      if (iVar5 << 5 < 0x80) {
        uStack_48 = 3;
        iVar2 = 0xb;
        uVar1 = 4;
      }
      else {
        uStack_48 = 4;
        iVar2 = 8;
        uVar1 = 8;
      }
    }
LAB_001cbc3c:
    uStack_44 = uVar1;
    iVar5 = iVar5 * iVar2 * 2 + 7;
  }
  iStack_34 = param_1;
  uStack_2c = param_3;
  uStack_28 = param_4;
  iVar5 = sub_main_001CF648(apuStack_3c, iVar5 + 6, param_3);
  if (iVar5 != 0) {
    *(int *)(param_5 + 0x148) = iVar5;
    return iVar5;
  }
  if (puVar9 == (undefined4 *)0x0) {
    uVar10 = uStack_48;
    if (6 < uStack_48) {
      uVar10 = 6;
    }
    puVar12 = (undefined1 *)((int)apuStack_3c[0] + 6);
    uVar11 = 0;
    iVar2 = (uint)*(byte *)(data_005BC4FA + uVar10) + data_005BC525;
    iVar5 = sub_main_0015EC24(uVar10 + *(int *)(param_1 + 8) * 0x20 + -1,uVar10);
    puVar13 = puVar12 + iVar5 * 2;
    puVar13[2] = 0;
    puVar13[1] = 0;
    puVar3 = *(uint **)(param_1 + 4);
    iVar5 = *(int *)(param_1 + 8);
    uVar6 = 1;
    uStack_40 = *puVar3;
    if (iVar5 < 2) {
      uStack_4c = 0;
      puStack_50 = puVar3 + 1;
    }
    else {
      puStack_50 = puVar3 + 2;
      uStack_4c = puVar3[1];
    }
    uVar4 = 0;
    uVar7 = uStack_40;
LAB_001cbd28:
    uVar7 = uVar7 & (1 << uVar10) - 1U;
    uVar15 = (uint)*(byte *)(iVar2 + uVar7);
    uVar16 = uStack_4c;
    if (uVar15 == 0) {
LAB_001cbdac:
      if (uVar7 == 0) goto LAB_001cbe3c;
      *puVar13 = (char)uVar4;
      puVar14 = puVar13 + -1;
      uVar11 = uVar11 + uVar10;
      puVar13 = puVar13 + -2;
      uVar6 = uVar6 + 1;
      *puVar14 = (char)uVar7;
      uVar4 = uVar10;
      if (0x1f < uVar11) {
        if (iVar5 < 2) goto LAB_001cbe3c;
        iVar5 = iVar5 + -1;
        if (iVar5 < 2) {
          uVar16 = 0;
        }
        else {
          uVar16 = *puStack_50;
          puStack_50 = puStack_50 + 1;
        }
        uVar11 = uVar11 - 0x20;
        uStack_40 = uStack_4c;
      }
    }
    else {
      uVar4 = uVar4 + uVar15;
      if (0xff < uVar4) {
        *puVar13 = 0xff;
        puVar14 = puVar13 + -1;
        puVar13 = puVar13 + -2;
        uVar4 = uVar4 - 0xff;
        uVar6 = uVar6 + 1;
        *puVar14 = 0;
      }
      uVar11 = uVar11 + uVar15;
      if (0x1f < uVar11) {
        if (iVar5 < 2) goto LAB_001cbdac;
        iVar5 = iVar5 + -1;
        if (iVar5 < 2) {
          uVar16 = 0;
        }
        else {
          uVar16 = *puStack_50;
          puStack_50 = puStack_50 + 1;
        }
        uVar11 = uVar11 - 0x20;
        uStack_40 = uStack_4c;
      }
    }
    uStack_4c = uVar16;
    uVar7 = uStack_40;
    if (uVar11 != 0) {
      uVar7 = uStack_40 >> (uVar11 & 0xff) | uStack_4c << (0x20 - uVar11 & 0xff);
    }
    goto LAB_001cbd28;
  }
  *apuStack_3c[0] = *puVar9;
  apuStack_3c[0][1] = puVar9[1];
  apuStack_3c[0][2] = puVar9[2];
LAB_001cbc88:
  *(undefined4 * *)param_2 = apuStack_3c[0];
  return 0;
LAB_001cbe3c:
  iVar5 = 2;
  puVar14 = puVar13 + 1;
  if (uVar6 < 0x80000000) {
    iVar2 = uVar6 - 1;
    if (0 < iVar2 * 2) {
      puVar14 = (undefined1 *)((int)apuStack_3c[0] + 5);
      iVar5 = iVar2 * 2 >> 1;
      do {
        iVar5 = iVar5 + -1;
        puVar14[1] = puVar13[1];
        puVar13 = puVar13 + 2;
        puVar14 = puVar14 + 2;
        *puVar14 = *puVar13;
      } while (iVar5 != 0);
      puVar12 = puVar12 + iVar2 * 2;
      iVar5 = iVar2 * 2 + 3;
    }
  }
  else {
    while (uVar6 = uVar6 - 1, uVar6 != 0) {
      iVar5 = iVar5 + 2;
      *puVar12 = *puVar14;
      puVar13 = puVar14 + 1;
      puVar14 = puVar14 + 2;
      puVar12[1] = *puVar13;
      puVar12 = puVar12 + 2;
    }
  }
  *puVar12 = 0;
  puVar12[1] = 0;
  *(char *)apuStack_3c[0] = (char)((uint)(iVar5 + 6) >> 8);
  *(char *)((int)apuStack_3c[0] + 1) = (char)(iVar5 + 6);
  *(char *)((int)apuStack_3c[0] + 2) = (char)uStack_48;
  *(undefined1 *)((int)apuStack_3c[0] + 3) = uStack_44;
  *(undefined1 *)(apuStack_3c[0] + 1) = 0;
  *(undefined1 *)((int)apuStack_3c[0] + 5) = 0;
  goto LAB_001cbc88;
}

