//! DllEshop:0x00001FD4 sub_DllEshop_00001FD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllEshop_000031E4[];
extern u8 data_DllEshop_000031AC[];
extern u8 data_DllEshop_0000321C[];
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllEshop_00000378(...);
extern "C" ulonglong sub_DllEshop_00000448(...);
extern "C" undefined4 sub_DllEshop_00000450(...);
extern "C" undefined4 sub_DllEshop_00000458(...);
extern "C" int sub_DllEshop_00000460(...);
extern "C" int sub_DllEshop_00000468(...);
extern "C" undefined4 sub_DllEshop_00001FD4(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  ulonglong uVar12;
  
  if (*(uint *)(param_1 + 0x1f0) < *(uint *)(param_1 + 0x1e0)) {
    uVar12 = sub_DllEshop_00000448(*(uint *)(param_1 + 0x1f0));
    uVar8 = (uint)(uVar12 >> 0x20);
    lVar4 = (ulonglong)uVar8 * 0x3e93 +
            ((ulonglong)(((int)uVar8 >> 0x1f) * 0x3e93) << 32 | (ulonglong)(u32)((int)((uVar12 & 0xffffffff) * 0x3e93 >> 0x20)));
    iVar7 = (int)((ulonglong)lVar4 >> 0x20) -
            (*(int *)(param_1 + 0x1ec) + (uint)((uint)lVar4 < *(uint *)(param_1 + 0x1e8)));
    bVar11 = 300 < (uint)lVar4 - *(uint *)(param_1 + 0x1e8);
    if ((int)-(iVar7 + (uint)bVar11) < 0 != (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)bVar11))) {
      *(longlong *)(param_1 + 0x1e8) = lVar4;
      iVar7 = *(int *)(param_1 + 0x1f0);
      cVar1 = *(char *)(param_1 + iVar7 * 0xc + 0x138);
      if (cVar1 == '\0') {
        sub_DllEshop_00000378
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(data_DllEshop_000031AC + (iVar7 * 4)),1);
        iVar10 = *(int *)(param_1 + 0x1f0);
        iVar7 = param_1 + iVar10 * 0xc;
        uVar5 = *(undefined4 *)(data_DllEshop_000031AC + (iVar10 * 4));
        uVar2 = *(undefined1 *)(iVar7 + 0x141);
        uVar3 = *(undefined1 *)(iVar7 + 0x142);
        uVar8 = *(uint *)(iVar7 + 0x13c);
        cVar1 = *(char *)(iVar7 + 0x140);
        if (*(int *)(param_1 + 0x130) != 0) {
          uVar9 = sub_DllEshop_00000450(param_1);
          uVar5 = sub_DllEshop_00000458(uVar9,uVar5);
          sub_DllEshop_00000460
                    (*(undefined4 *)(param_1 + 0x130),iVar10,uVar8 & 0xffff,uVar2,uVar3,(int)cVar1,0
                     ,uVar5,0,0,0);
        }
      }
      else if (cVar1 == '\x01') {
        sub_DllEshop_00000378
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(data_DllEshop_000031E4 + (iVar7 * 4)),1);
        iVar7 = *(int *)(param_1 + 0x1f0);
        uVar5 = *(undefined4 *)(data_DllEshop_000031E4 + (iVar7 * 4));
        uVar9 = *(undefined4 *)(param_1 + iVar7 * 0xc + 0x13c);
        if (*(int *)(param_1 + 0x134) != 0) {
          uVar6 = sub_DllEshop_00000450(param_1);
          uVar5 = sub_DllEshop_00000458(uVar6,uVar5);
          sub_DllEshop_00000468(*(undefined4 *)(param_1 + 0x134), iVar7, uVar9, uVar5, 0);
        }
      }
      else if (cVar1 == '\x02') {
        sub_DllEshop_00000378
                  (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(data_DllEshop_0000321C + (iVar7 * 4)),1);
      }
      *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + 1;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

