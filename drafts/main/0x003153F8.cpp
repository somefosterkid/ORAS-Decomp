//@flags: O2
//! 0x003153F8 sub_main_003153F8
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001452B4(Unk_main_vtable_005E1930 *, undefined4 *);
extern "C" undefined4 sub_main_003153F8(s32 unused, u8 *param_1, int *param_2) {
  int *param_2_c2 = param_2;
  s32 k0 = 0;
  int *param_2_c = param_2_c2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  puVar7 = *(undefined4 **)(param_1 + 8);
  puVar1 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,200,4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar8 = puVar7[1];
    uVar9 = puVar7[2];
    uVar10 = puVar7[3];
    uVar11 = puVar7[4];
    uVar12 = puVar7[5];
    uVar13 = puVar7[6];
    uVar14 = puVar7[7];
    *puVar1 = *puVar7;
    puVar1[1] = uVar8;
    puVar1[2] = uVar9;
    puVar1[3] = uVar10;
    puVar1[4] = uVar11;
    puVar1[5] = uVar12;
    puVar1[6] = uVar13;
    puVar1[7] = uVar14;
    uVar8 = puVar7[9];
    uVar9 = puVar7[10];
    uVar10 = puVar7[0xb];
    puVar1[8] = puVar7[8];
    puVar1[9] = uVar8;
    puVar1[10] = uVar9;
    puVar1[0xb] = uVar10;
    uVar8 = puVar7[0xd];
    uVar9 = puVar7[0xe];
    uVar10 = puVar7[0xf];
    uVar11 = puVar7[0x10];
    uVar12 = puVar7[0x11];
    uVar13 = puVar7[0x12];
    uVar14 = puVar7[0x13];
    puVar1[0xc] = puVar7[0xc];
    puVar1[0xd] = uVar8;
    puVar1[0xe] = uVar9;
    puVar1[0xf] = uVar10;
    puVar1[0x10] = uVar11;
    puVar1[0x11] = uVar12;
    puVar1[0x12] = uVar13;
    puVar1[0x13] = uVar14;
    puVar1[0x14] = puVar7[0x14];
    sub_main_001452B4((Unk_main_vtable_005E1930 *)(puVar1 + 0x15),puVar7 + 0x15);
    sub_main_001452B4((Unk_main_vtable_005E1930 *)(puVar1 + 0x21),puVar7 + 0x21);
    CopyBlockTo<u32, 5>((u32 *) &puVar1[0x2d], (const u32 *) &puVar7[0x2d]);
  }
  puVar1[0x2f] = k0;
  puVar1[0x30] = k0;
  puVar2 = (undefined4 *)0x0;
  uVar3 = puVar7[0x2d] & 0xff;
  switch (uVar3) {
  case 0:
      {
    puVar2 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,0x18,4);
    if (puVar2 != (undefined4 *)0x0) {
      if (!(puVar7[0x2f] == 0)) {
        puVar4 = (undefined4 *)((int)puVar7 + puVar7[0x2f] + 0xbc);
      }
      else {
        puVar4 = (undefined4 *)0x0;
      }
      uVar8 = puVar4[1];
      uVar9 = puVar4[2];
      uVar10 = puVar4[3];
      uVar11 = puVar4[4];
      uVar12 = puVar4[5];
      *puVar2 = *puVar4;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      puVar2[4] = uVar11;
      puVar2[5] = uVar12;
    }
      }
      break;
  case 1:
      {
    puVar2 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,0x20,4);
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar7[0x2f] == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)((int)puVar7 + puVar7[0x2f] + 0xbc);
      }
      uVar8 = puVar4[1];
      uVar9 = puVar4[2];
      uVar10 = puVar4[3];
      uVar11 = puVar4[4];
      uVar12 = puVar4[5];
      uVar13 = puVar4[6];
      uVar14 = puVar4[7];
      *puVar2 = *puVar4;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      puVar2[4] = uVar11;
      puVar2[5] = uVar12;
      puVar2[6] = uVar13;
      puVar2[7] = uVar14;
    }
      }
      break;
  case 2:
      {
    if ((puVar2 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,0x14,4),
          puVar2 != (undefined4 *)0x0)) {
    if (puVar7[0x2f] == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)((int)puVar7 + puVar7[0x2f] + 0xbc);
    }
    uVar8 = puVar4[1];
    uVar9 = puVar4[2];
    uVar10 = puVar4[3];
    uVar11 = puVar4[4];
    *puVar2 = *puVar4;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    puVar2[4] = uVar11;
  }
      }
      break;
  }
  piVar5 = puVar1 + 0x2f;
  if (!(puVar2 == (undefined4 *)0x0)) {
    *piVar5 = (int)puVar2 - (int)piVar5;
  } else {
    *piVar5 = k0;
  }
  uVar3 = puVar7[0x2e] & 0xff;
  puVar2 = (undefined4 *)0x0;
  switch (uVar3) {
  case 0:
      {
    puVar2 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,0x14,4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar6 = puVar7[0x30];
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(iVar6 + (int)(puVar7 + 0x30));
      }
      uVar8 = *puVar7;
      uVar9 = puVar7[1];
      uVar11 = puVar7[2];
      uVar10 = puVar7[3];
      puVar2[4] = puVar7[4];
      puVar2[3] = uVar10;
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
      puVar2[2] = uVar11;
    }
    goto LAB_00315468;
      }
      break;
  case 1:
      {
    puVar2 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,0x1c,4);
    if (puVar2 == (undefined4 *)0x0) goto LAB_00315468;
    iVar6 = puVar7[0x30];
    if (iVar6 == 0) goto LAB_0031545c;
LAB_00315454:
    puVar7 = (undefined4 *)((int)puVar7 + iVar6 + 0xc0);
      }
      break;
  default:
      {
    if ((uVar3 != 2) ||
       (puVar2 = (undefined4 *)(**(code **)(*param_2_c + 8))(param_2_c,0x1c,4),
       puVar2 == (undefined4 *)0x0)) goto LAB_00315468;
    iVar6 = puVar7[0x30];
    if (iVar6 != 0) goto LAB_00315454;
LAB_0031545c:
    puVar7 = (undefined4 *)0x0;
      }
      break;
  }
  uVar8 = puVar7[1];
  uVar9 = puVar7[2];
  uVar10 = puVar7[3];
  uVar11 = puVar7[4];
  uVar12 = puVar7[5];
  uVar13 = puVar7[6];
  *puVar2 = *puVar7;
  puVar2[1] = uVar8;
  puVar2[2] = uVar9;
  puVar2[3] = uVar10;
  puVar2[4] = uVar11;
  puVar2[5] = uVar12;
  puVar2[6] = uVar13;
LAB_00315468:
  piVar5 = puVar1 + 0x30;
  if (puVar2 == (undefined4 *)0x0) {
    *piVar5 = k0;
  }
  else {
    *piVar5 = (int)puVar2 - (int)piVar5;
  }
  *(undefined4 **)(param_1 + 0x26c) = puVar1;
  iVar6 = *(int *)(param_1 + 8);
  uVar8 = *(undefined4 *)(iVar6 + 0x34);
  uVar9 = *(undefined4 *)(iVar6 + 0x38);
  uVar10 = *(undefined4 *)(iVar6 + 0x3c);
  uVar11 = *(undefined4 *)(iVar6 + 0x40);
  uVar12 = *(undefined4 *)(iVar6 + 0x44);
  uVar13 = *(undefined4 *)(iVar6 + 0x48);
  uVar14 = *(undefined4 *)(iVar6 + 0x4c);
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(iVar6 + 0x30);
  *(undefined4 *)(param_1 + 0x274) = uVar8;
  *(undefined4 *)(param_1 + 0x278) = uVar9;
  *(undefined4 *)(param_1 + 0x27c) = uVar10;
  *(undefined4 *)(param_1 + 0x280) = uVar11;
  *(undefined4 *)(param_1 + 0x284) = uVar12;
  *(undefined4 *)(param_1 + 0x288) = uVar13;
  *(undefined4 *)(param_1 + 0x28c) = uVar14;
  *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(iVar6 + 0x50);
  return 0;
}
