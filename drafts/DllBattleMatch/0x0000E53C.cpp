//! DllBattleMatch:0x0000E53C sub_DllBattleMatch_0000E53C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000018C(...);
extern "C" int sub_DllBattleMatch_00000A04(...);
extern "C" int sub_DllBattleMatch_00000B14(...);
extern "C" int sub_DllBattleMatch_00000B1C(...);
extern "C" void sub_DllBattleMatch_0000E53C(int *param_1,undefined4 param_2)
{
  int *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar3_c;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  iVar2 = param_1_c[1];
  if (iVar2 != param_1_c[2]) {
    param_1_c[1] = iVar2 + 8;
    if (iVar2 != 0) {
      sub_DllBattleMatch_00000B1C(0);
      return;
    }
  } else {
    uVar1 = iVar2 - *param_1_c >> 3;
    if (uVar1 < (uint)(param_1_c[2] - *param_1_c >> 3)) {
      param_1_c[1] = iVar2 + 8;
      if (iVar2 != 0) {
        sub_DllBattleMatch_00000B1C(iVar2,iVar2 + -8);
      }
      iVar4 = iVar2 + -8;
      iVar6 = iVar2;
      while (iVar2 != iVar4) {
        iVar6 = iVar6 + -8;
        iVar4 = iVar4 + -8;
        sub_DllBattleMatch_00000A04(iVar6,iVar4);
      }
      sub_DllBattleMatch_00000A04(iVar2,param_2);
      return;
    }
    uVar8 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar8 < uVar1 + 0x20) {
      uVar8 = uVar1 + 0x20;
    }
    iVar3 = sub_DllBattleMatch_00000B14(uVar8 << 3);
    iVar3_c = iVar3;
    iVar4 = iVar3_c;
    for (iVar6 = *param_1_c; iVar6 != iVar2; iVar6 = iVar6 + 8) {
      if (iVar4 != 0) {
        sub_DllBattleMatch_00000B1C(iVar4,iVar6);
      }
      iVar4 = iVar4 + 8;
    }
    iVar6 = (iVar2 - *param_1_c & 0xfffffff8U) + iVar3_c;
    if (iVar6 != 0) {
      sub_DllBattleMatch_00000B1C(iVar6,param_2);
    }
    iVar4 = param_1_c[1];
    iVar6 = (iVar2 - *param_1_c & 0xfffffff8U) + iVar3_c;
    for (; iVar2 != iVar4; iVar2 = iVar2 + 8) {
      iVar6 = iVar6 + 8;
      if (iVar6 != 0) {
        sub_DllBattleMatch_00000B1C(iVar6,iVar2);
      }
    }
    puVar5 = (undefined4 *)*param_1_c;
    puVar7 = (undefined4 *)param_1_c[1];
    iVar2 = (int)puVar7 - (int)puVar5;
    for (; puVar5 != puVar7; puVar5 = puVar5 + 2) {
      (**(code **)*puVar5)(puVar5);
    }
    sub_DllBattleMatch_0000018C(*param_1_c);
    *param_1_c = iVar3_c;
    param_1_c[1] = iVar3_c + (iVar2 >> 3) * 8 + 8;
    param_1_c[2] = iVar3_c + uVar8 * 8;
  }
  return;
}

