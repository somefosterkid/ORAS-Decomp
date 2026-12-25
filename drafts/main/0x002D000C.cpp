//! 0x002D000C sub_main_002D000C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002D05A0(void);
extern "C" int sub_main_002DAEDC(...);
extern "C" undefined4 *sub_main_003016E0(int, int, s32);
extern "C" undefined4 sub_main_002D000C(ushort *param_1,ushort *param_2,u8 *param_3)
{
  int sk_00000004;
  char cVar1;
  undefined1 uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int ua_r4;
  int *ua_r5;
  ushort *ua_r6;
  ushort *ua_r7;
  int ua_r8;
  uint uVar7;
  uint ua_r10;
  bool in_ZR;
  bool in_CY;
  bool bVar8;
  bool bVar9;
  ushort *puStack00000010;
  
  puStack00000010 = param_2;
  if (!in_CY || in_ZR) {
LAB_002cfec0:
    sub_main_003016E0(ua_r8 + 0x60,0x54, 0);
  }
  else {
    if (ua_r4 == 0) {
      uVar7 = (*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8);
    }
    else {
      uVar7 = (uint)*param_1;
    }
    if (((0xffff < uVar7) || (puVar3 = (ushort *)(param_3 + uVar7 * 0xc + 4), puVar3 <= ua_r6))
       || (param_2 < puVar3)) goto LAB_002cfec0;
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      iVar4 = sub_main_002DAEDC(&sk_00000004,param_3);
      if ((iVar4 == 0) || (iVar4 = sub_main_002D05A0(), iVar4 == 0)) goto LAB_002cfec0;
      param_3 = param_3 + 0xc;
    }
  }
  if (*(char *)(ua_r8 + 0x3b) == '\0') {
LAB_002cffa4:
    if ((char)ua_r5[0x13] == '\0') {
      ua_r5[0x15] = ua_r5[0x15] + ua_r10;
      return 1;
    }
    bVar8 = *(char *)(ua_r8 + 0xbf) != '\0';
    cVar1 = '\0';
    if (bVar8) {
      cVar1 = *(char *)(ua_r8 + 0xcb);
    }
    if (bVar8 && cVar1 != '\0') {
      uVar5 = **(uint **)(ua_r8 + 0xb8);
      uVar7 = (uint)*(byte *)((int)*(uint **)(ua_r8 + 0xb8) + 3);
      if (ua_r4 == 0) {
        uVar7 = uVar7 | uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8;
      }
      else {
        uVar7 = uVar5 & 0xffffff | uVar7 << 0x18;
      }
      uVar5 = (int)ua_r6 + (uVar7 - *ua_r5);
      ua_r5[0x15] = uVar5;
      if ((uVar7 != 0) && ((uVar7 < 0x10000 && uVar7 < ua_r10) && uVar7 < uVar5)) {
        uVar6 = **(uint **)(ua_r8 + 0xc4);
        uVar7 = (uint)*(byte *)((int)*(uint **)(ua_r8 + 0xc4) + 3);
        if (ua_r4 == 0) {
          uVar7 = uVar7 | uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8;
        }
        else {
          uVar7 = uVar6 & 0xffffff | uVar7 << 0x18;
        }
        if ((uVar7 != 0) && (uVar7 < 0x10000 && uVar7 < ua_r10)) {
          uVar5 = uVar5 + uVar7;
          bVar8 = uVar7 < uVar5;
          if (bVar8) {
            uVar7 = ua_r5[1];
          }
          if (bVar8 && uVar5 < uVar7) {
            ua_r5[1] = uVar5;
            ua_r5[0x16] = *ua_r5 + uVar5 + -1;
            return 1;
          }
        }
      }
    }
    cVar1 = (char)ua_r5[0x11];
    uVar2 = 0xe1;
  }
  else {
    uVar5 = **(uint **)(ua_r8 + 0x34);
    uVar7 = (uint)*(byte *)((int)*(uint **)(ua_r8 + 0x34) + 3);
    if (ua_r4 == 0) {
      uVar7 = uVar7 | uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8;
    }
    else {
      uVar7 = uVar5 & 0xffffff | uVar7 << 0x18;
    }
    puVar3 = (ushort *)(uVar7 + (int)ua_r6);
    bVar9 = ua_r6 <= puVar3;
    bVar8 = puVar3 == ua_r6;
    if (bVar9 && !bVar8) {
      bVar9 = puVar3 <= ua_r7;
      bVar8 = ua_r7 == puVar3;
    }
    if (bVar9 && !bVar8) {
      bVar9 = puVar3 + 1 <= ua_r7;
      bVar8 = ua_r7 == puVar3 + 1;
    }
    if (bVar9 && !bVar8) {
      if (ua_r4 == 0) {
        uVar7 = (*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8);
      }
      else {
        uVar7 = (uint)*puVar3;
      }
      puVar3 = puVar3 + 1;
      if (((uVar7 < 0x10000) && (ua_r6 < puVar3 + uVar7 * 6 + 2)) &&
         (puVar3 + uVar7 * 6 + 2 <= ua_r7)) {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          iVar4 = sub_main_002DAEDC(&sk_00000004,puVar3);
          if ((iVar4 == 0) || (iVar4 = sub_main_002D05A0(), iVar4 == 0)) goto LAB_002d0094;
          puVar3 = puVar3 + 6;
        }
        goto LAB_002cffa4;
      }
    }
LAB_002d0094:
    cVar1 = (char)ua_r5[0x11];
    uVar2 = 0xe2;
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(ua_r5 + 0x11) = uVar2;
  }
  return 0;
}

