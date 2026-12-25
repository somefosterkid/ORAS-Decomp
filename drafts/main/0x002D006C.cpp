//! 0x002D006C sub_main_002D006C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002D05A0(void);
extern "C" int sub_main_002DAEDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_002D006C(undefined1 *param_1,int param_2)
{
  int sk_00000004;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int ua_r4;
  int *ua_r5;
  ushort *ua_r6;
  ushort *ua_r7;
  int ua_r8;
  int ua_r9;
  uint ua_r10;
  int ua_r11;
  bool bVar8;
  bool bVar9;
  undefined4 ist_00000010;
  
  while ((iVar3 = sub_main_002DAEDC(param_1,param_2), iVar3 != 0 &&
         (iVar3 = sub_main_002D05A0(), iVar3 != 0))) {
    ua_r9 = ua_r9 + -1;
    param_2 = ua_r11 + 0xc;
    if (ua_r9 == 0) goto LAB_002cfecc;
    param_1 = (undefined1 *)(&sk_00000004);
    ua_r11 = param_2;
  }
  sub_main_003016E0(ua_r8 + 0x60,0x54);
LAB_002cfecc:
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
      uVar6 = **(uint **)(ua_r8 + 0xb8);
      uVar4 = (uint)*(byte *)((int)*(uint **)(ua_r8 + 0xb8) + 3);
      if (ua_r4 == 0) {
        uVar4 = uVar4 | uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8;
      }
      else {
        uVar4 = uVar6 & 0xffffff | uVar4 << 0x18;
      }
      uVar6 = (int)ua_r6 + (uVar4 - *ua_r5);
      ua_r5[0x15] = uVar6;
      if ((uVar4 != 0) && ((uVar4 < 0x10000 && uVar4 < ua_r10) && uVar4 < uVar6)) {
        uVar7 = **(uint **)(ua_r8 + 0xc4);
        uVar4 = (uint)*(byte *)((int)*(uint **)(ua_r8 + 0xc4) + 3);
        if (ua_r4 == 0) {
          uVar4 = uVar4 | uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8;
        }
        else {
          uVar4 = uVar7 & 0xffffff | uVar4 << 0x18;
        }
        if ((uVar4 != 0) && (uVar4 < 0x10000 && uVar4 < ua_r10)) {
          uVar6 = uVar6 + uVar4;
          bVar8 = uVar4 < uVar6;
          if (bVar8) {
            uVar4 = ua_r5[1];
          }
          if (bVar8 && uVar6 < uVar4) {
            ua_r5[1] = uVar6;
            ua_r5[0x16] = *ua_r5 + uVar6 + -1;
            return 1;
          }
        }
      }
    }
    cVar1 = (char)ua_r5[0x11];
    uVar2 = 0xe1;
  }
  else {
    uVar6 = **(uint **)(ua_r8 + 0x34);
    uVar4 = (uint)*(byte *)((int)*(uint **)(ua_r8 + 0x34) + 3);
    if (ua_r4 == 0) {
      uVar4 = uVar4 | uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8;
    }
    else {
      uVar4 = uVar6 & 0xffffff | uVar4 << 0x18;
    }
    puVar5 = (ushort *)(uVar4 + (int)ua_r6);
    bVar9 = ua_r6 <= puVar5;
    bVar8 = puVar5 == ua_r6;
    if (bVar9 && !bVar8) {
      bVar9 = puVar5 <= ua_r7;
      bVar8 = ua_r7 == puVar5;
    }
    if (bVar9 && !bVar8) {
      bVar9 = puVar5 + 1 <= ua_r7;
      bVar8 = ua_r7 == puVar5 + 1;
    }
    if (bVar9 && !bVar8) {
      if (ua_r4 == 0) {
        uVar4 = (*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8);
      }
      else {
        uVar4 = (uint)*puVar5;
      }
      puVar5 = puVar5 + 1;
      if (((uVar4 < 0x10000) && (ua_r6 < puVar5 + uVar4 * 6 + 2)) &&
         (puVar5 + uVar4 * 6 + 2 <= ua_r7)) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          iVar3 = sub_main_002DAEDC(&sk_00000004,puVar5);
          if ((iVar3 == 0) || (iVar3 = sub_main_002D05A0(), iVar3 == 0)) goto LAB_002d0094;
          puVar5 = puVar5 + 6;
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

