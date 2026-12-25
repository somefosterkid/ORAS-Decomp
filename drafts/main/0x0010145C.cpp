//@flags: O2
//! 0x0010145C sub_main_0010145C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" undefined8 sub_main_00195510(uint *, undefined4 *, int, undefined4 *);
extern "C" undefined8 sub_main_00195540(void);
extern "C" undefined4 *sub_main_002FE1AC(void);
extern "C" uint sub_main_002FF2FC(int);
extern "C" void sub_main_002FF304(undefined4 *, int, int);
extern "C" longlong sub_main_002FFE86(int, int, int);
extern "C" void sub_main_0010145C(int *param_1,byte *param_2,byte *param_3,int param_4)
{
  byte bVar1;
  u8 uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  
  if (*param_2 == 0xff) {
    uStack_50 = 0;
    uVar2 = uStack_50;
  }
  else {
    uStack_50 = 0;
    pbVar4 = param_2;
    while( true ) {
      pbVar4 = pbVar4 + 1;
      if (*pbVar4 == 0xff) break;
      uStack_50 = (uint)*pbVar4 + uStack_50 * 10;
    }
    uVar2 = 0xff;
    if (*param_2 == 0x2d) {
      uStack_50 = -uStack_50;
      uVar2 = uStack_50;
    }
  }
  uStack_44 = 0;
  bVar1 = *param_3;
  piStack_24 = param_1;
  pbStack_20 = param_2;
  iStack_18 = param_4;
  if ((bVar1 == 0x2d) || (pbStack_1c = param_3, lVar8 = 0, bVar1 == 0x2b)) {
    uStack_44 = (uint)(bVar1 == 0x2d);
    pbStack_1c = param_3 + 1;
    uVar2 = uStack_44;
    lVar8 = 0;
  }
  while( true ) {
    iVar6 = (int)((ulonglong)lVar8 >> 0x20);
    bVar1 = *pbStack_1c;
    if (bVar1 == 0xff) break;
    pbStack_1c = pbStack_1c + 1;
    lVar8 = sub_main_002FFE86((int)lVar8, iVar6, 10);
    uStack_4c = 0;
    uVar2 = (uint)lVar8;
    lVar8 = lVar8 + ((ulonglong)(uStack_4c) << 32 | (ulonglong)(u32)((uint)bVar1));
  }
  uVar2 = sub_main_002FF2FC(uVar2);
  if (uStack_44 != 0) {
    uVar2 = uVar2 * 5 >> 1;
  }
  uStack_40 = (uVar2 & 0xffffff) >> 0x16;
  if (1 < uStack_40) {
    uStack_40 = 0xffffffff;
  }
  iVar7 = uStack_50 + iStack_18;
  if ((int)lVar8 == 0 && iVar6 == 0) {
    param_1[1] = uStack_44 << 0x1f;
    *param_1 = 0;
  }
  else {
    if (iVar7 < -500) {
      param_1[1] = uStack_44 << 0x1f;
      *param_1 = 0;
    }
    else {
      if (iVar7 < 0x1f5) {
        iVar5 = iVar7;
        uVar2 = uStack_40;
        if (iVar7 < 0) {
          uVar2 = -uStack_40;
          iVar5 = -iVar7;
        }
        sub_main_002FF304(&uStack_30,iVar5,uVar2);
        uStack_3c = uStack_30;
        uStack_38 = uStack_2c;
        uStack_34 = uStack_28;
        uStack_50 = 0x403e;
        if (iVar6 == 0) {
          lVar8 = lVar8 << 0x20;
          uStack_50 = 0x401e;
        }
        if ((uint)((ulonglong)lVar8 >> 0x30) == 0) {
          lVar8 = lVar8 << 0x10;
          uStack_50 = uStack_50 - 0x10;
        }
        if ((uint)((ulonglong)lVar8 >> 0x38) == 0) {
          lVar8 = lVar8 << 8;
          uStack_50 = uStack_50 - 8;
        }
        if ((uint)((ulonglong)lVar8 >> 0x3c) == 0) {
          lVar8 = lVar8 << 4;
          uStack_50 = uStack_50 - 4;
        }
        if ((uint)((ulonglong)lVar8 >> 0x3e) == 0) {
          lVar8 = lVar8 << 2;
          uStack_50 = uStack_50 - 2;
        }
        iVar6 = (int)((ulonglong)lVar8 >> 0x20);
        uVar2 = (uint)lVar8;
        if ((iVar6 >> 0x1f & 1U) == 0) {
          lVar8 = ((ulonglong)(iVar6 * 2 + (uint)CARRY4(uVar2,uVar2)) << 32 | (ulonglong)(u32)(uVar2 * 2));
          uStack_50 = uStack_50 - 1;
        }
        uStack_4c = (undefined4)((ulonglong)lVar8 >> 0x20);
        uStack_48 = (undefined4)lVar8;
        if (iVar7 < 1) {
          uVar9 = sub_main_00195510(&uStack_50,&uStack_3c,uStack_40,&uStack_30);
        }
        else {
          uVar9 = sub_main_00195540();
        }
        iVar6 = (int)((ulonglong)uVar9 >> 0x20);
        uVar2 = (uint)uVar9;
        if (uStack_44 != 0) {
          uVar2 = uVar2 ^ 0x80000000;
        }
        if (((uVar2 & 0x7fffffff) == 0 && iVar6 == 0) || ((uVar2 & 0x7fffffff) >> 0x14 == 0x7ff)) {
          puVar3 = (undefined4 *)sub_main_002FE1AC();
          *puVar3 = 2;
          if ((uVar2 & 0x7fffffff) >> 0x14 == 0x7ff) {
            *param_1 = 0;
            param_1[1] = ((int)uVar2 >> 0x1f) * -0x80000000 | 0x7ff00000;
            return;
          }
        }
        *param_1 = iVar6;
        param_1[1] = uVar2;
        return;
      }
      *param_1 = 0;
      param_1[1] = 0x7ff00000;
      param_1[1] = uStack_44 << 0x1f | 0x7ff00000;
    }
    puVar3 = (undefined4 *)sub_main_002FE1AC();
    *puVar3 = 2;
  }
  return;
}

