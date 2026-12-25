//@flags: fpreg
//! DllBattleMatch:0x0000C61C sub_DllBattleMatch_0000C61C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_DllBattleMatch_000003DC(...);
extern "C" undefined4 sub_DllBattleMatch_000006C4(...);
extern "C" undefined4 sub_DllBattleMatch_000006D4(...);
extern "C" int sub_DllBattleMatch_00000A9C(...);
extern "C" int sub_DllBattleMatch_00000AA4(...);
extern "C" int sub_DllBattleMatch_00000ABC(...);
extern "C" int sub_DllBattleMatch_00000ACC(...);
extern "C" uint sub_DllBattleMatch_0000C61C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_50 [10];
  int auStack_28 [2];
  
  uVar4 = sub_DllBattleMatch_000006C4();
  sub_DllBattleMatch_00000A9C(auStack_28);
  uVar4 = sub_DllBattleMatch_000006D4(uVar4);
  iVar5 = sub_DllBattleMatch_00000AA4(uVar4,auStack_28);
  if (iVar5 != 0) {
    sub_DllBattleMatch_00000ABC(uStack_50,auStack_28);
    uVar7 = *(uint *)(*(int *)(param_1_c + 0x1c) + 0x18);
    uVar1 = (ulonglong)(uStack_50[0] - uVar7) * 1000000;
    uVar6 = (uStack_50[1] - (*(int *)(*(int *)(param_1_c + 0x1c) + 0x1c) + (uint)(uStack_50[0] < uVar7))) *
            1000000 + (int)(uVar1 >> 0x20);
    iVar5 = (int)uVar6 >> 0x1f;
    lVar2 = (uVar1 & 0xffffffff) * 0x683fff6f;
    lVar3 = (ulonglong)uVar6 * 0x48f948e3 +
            ((ulonglong)(iVar5 * 0x48f948e3) << 32 | (ulonglong)(u32)((int)((uVar1 & 0xffffffff) * 0x48f948e3 >> 0x20)));
    uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar7 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar2);
    return (((int)(iVar5 * 0x683fff6f + (int)((ulonglong)uVar6 * 0x683fff6f >> 0x20) +
                   ((int)uVar7 >> 0x1f) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar7,uVar8) +
                  (uint)CARRY4(uVar7 + uVar8,(uint)((ulonglong)uVar6 * 0x683fff6f))) >> 0xd) - iVar5
           ) + 1U;
  }
  sub_DllBattleMatch_000003DC();
  sub_DllBattleMatch_00000ACC();
  return 0;
}

