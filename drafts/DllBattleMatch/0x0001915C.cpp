//! DllBattleMatch:0x0001915C sub_DllBattleMatch_0001915C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllBattleMatch_0000075C(...);
extern "C" undefined4 sub_DllBattleMatch_0001915C(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  iVar5 = 0;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar1 = 0;
  uVar2 = 0;
  do {
    uVar9 = sub_DllBattleMatch_0000075C(1,0,uVar1);
    if (((uint)uVar9 & uVar3) != 0 || ((uint)((ulonglong)uVar9 >> 0x20) & uVar4) != 0) {
      iVar5 = iVar5 + 1;
    }
    bVar6 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    uVar2 = uVar2 + bVar6;
  } while (uVar2 == 0 && (0x3f < uVar1) <= uVar2);
  fVar7 = (float)(int)(iVar5);
  uVar8 = (u32)(fVar7 * 1.562500000e-02f * 1.000000000e+02f);
  return uVar8;
}

