//@flags: O2
//! 0x00464660 sub_main_00464660
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }

extern "C" bool sub_main_00464660(u8 *param_1,uint param_2)
{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = *(uint *)(param_1 + 0x214);
  if ((u32)(-1) < (u32)((int)uVar4)) {
    armintr_svc40();
    uVar2 = (ulonglong)uVar4 * 3 +
            ((ulonglong)
             (uint)(((int)param_2 >> 0x1f) * -0x452cb512 +
                   (int)((ulonglong)param_2 * 0xbad34aee >> 0x20)) << 0x20 |
            (ulonglong)param_2 * 0xbad34aee & 0xffffffff) +
            ((ulonglong)(param_2 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar4 * 0xbad34aee >> 0x20)));
    uVar7 = (uint)(uVar2 >> 0x20);
    iVar6 = (int)uVar7 >> 0x1f;
    lVar3 = (ulonglong)uVar7 * 0x68fd3d1d +
            ((ulonglong)(iVar6 * 0x68fd3d1d) << 32 | (ulonglong)(u32)((int)((uVar2 & 0xffffffff) * 0x68fd3d1d >> 0x20)));
    lVar1 = (uVar2 & 0xffffffff) * 0x12533fe;
    uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar9 = (uint)((ulonglong)uVar7 * 0x12533fe);
    uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar1);
    uVar5 = uVar4 + uVar10;
    iVar8 = ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar4,uVar10) +
            iVar6 * 0x12533fe + (int)((ulonglong)uVar7 * 0x12533fe >> 0x20) +
            (uint)CARRY4(uVar5,uVar9);
    uVar4 = uVar5 + uVar9 >> 0x1c | iVar8 * 0x10;
    uVar5 = -iVar6 + uVar4;
    iVar6 = ((iVar8 >> 0x1c) + (uint)CARRY4(-iVar6,uVar4)) -
            (*(int *)(param_1 + 0x214) + (uint)(uVar5 < *(uint *)(param_1 + 0x210)));
    bVar11 = 0x3c < uVar5 - *(uint *)(param_1 + 0x210);
    if ((int)-(iVar6 + (uint)bVar11) < 0 != (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)bVar11))) {
      *(undefined4 *)(param_1 + 0x210) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x214) = 0xffffffff;
    }
  }
  return *(int *)(param_1 + 0x210) != -1 || *(int *)(param_1 + 0x214) != -1;
}

