//! DllBattleVideoPlayer:0x00007EE0 sub_DllBattleVideoPlayer_00007EE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000180(...);
extern "C" int sub_DllBattleVideoPlayer_000001A0(...);
extern "C" int sub_DllBattleVideoPlayer_000001A8(...);
extern "C" int sub_DllBattleVideoPlayer_000001B0(...);
extern "C" int sub_DllBattleVideoPlayer_000005A0(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000005C0(...);
extern "C" int sub_DllBattleVideoPlayer_000006B8(...);
extern "C" void sub_DllBattleVideoPlayer_00007EE0(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [8];
  
  if (param_4 == 0) {
    sub_DllBattleVideoPlayer_000006B8(auStack_40,"%d",param_3, 0);
  }
  else {
    sub_DllBattleVideoPlayer_000006B8(auStack_40,"%s%d",param_4,param_3);
  }
  uVar2 = sub_DllBattleVideoPlayer_000005C0(auStack_28,auStack_40);
  iVar6 = param_2[1];
  if (iVar6 == param_2[2]) {
    uVar1 = iVar6 - *param_2 >> 3;
    if (uVar1 < (uint)(param_2[2] - *param_2 >> 3)) {
      param_2[1] = iVar6 + 8;
      iVar4 = iVar6;
      iVar7 = iVar6;
      if (iVar6 != 0) {
        sub_DllBattleVideoPlayer_000001A8(iVar6,iVar6 + -8);
      }
      while (iVar6 != iVar7 + -8) {
        sub_DllBattleVideoPlayer_000001B0(iVar4 + -8, 0);
        iVar4 = iVar4 + -8;
        iVar7 = iVar7 + -8;
      }
      sub_DllBattleVideoPlayer_000001B0(iVar6,uVar2);
    }
    else {
      uVar9 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
      if (uVar9 < uVar1 + 0x20) {
        uVar9 = uVar1 + 0x20;
      }
      iVar3 = sub_DllBattleVideoPlayer_000001A0(uVar9 << 3);
      iVar7 = iVar3;
      for (iVar4 = *param_2; iVar4 != iVar6; iVar4 = iVar4 + 8) {
        if (iVar7 != 0) {
          sub_DllBattleVideoPlayer_000001A8(iVar7,iVar4);
        }
        iVar7 = iVar7 + 8;
      }
      iVar4 = (iVar6 - *param_2 & 0xfffffff8U) + iVar3;
      if (iVar4 != 0) {
        sub_DllBattleVideoPlayer_000001A8(iVar4,uVar2);
      }
      iVar7 = param_2[1];
      iVar4 = (iVar6 - *param_2 & 0xfffffff8U) + iVar3;
      for (; iVar6 != iVar7; iVar6 = iVar6 + 8) {
        iVar4 = iVar4 + 8;
        if (iVar4 != 0) {
          sub_DllBattleVideoPlayer_000001A8(iVar4,iVar6);
        }
      }
      puVar5 = (undefined4 *)*param_2;
      puVar8 = (undefined4 *)param_2[1];
      iVar6 = (int)puVar8 - (int)puVar5;
      for (; puVar5 != puVar8; puVar5 = puVar5 + 2) {
        (**(code **)*puVar5)(puVar5);
      }
      sub_DllBattleVideoPlayer_00000180(*param_2);
      *param_2 = iVar3;
      param_2[1] = iVar3 + (iVar6 >> 3) * 8 + 8;
      param_2[2] = iVar3 + uVar9 * 8;
    }
  }
  else {
    param_2[1] = iVar6 + 8;
    if (iVar6 != 0) {
      sub_DllBattleVideoPlayer_000001A8(iVar6,uVar2);
    }
  }
  sub_DllBattleVideoPlayer_000005A0(auStack_28);
  return;
}

