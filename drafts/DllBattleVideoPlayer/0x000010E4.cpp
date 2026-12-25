//@flags: O2
//! DllBattleVideoPlayer:0x000010E4 sub_DllBattleVideoPlayer_000010E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000180(int);
extern "C" int sub_DllBattleVideoPlayer_000001A0(...);
extern "C" int sub_DllBattleVideoPlayer_000001A8(int, int);
extern "C" int sub_DllBattleVideoPlayer_000001B0(undefined4 *, int);
extern "C" void sub_DllBattleVideoPlayer_000010E4(u8 *param_1,int *param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  piVar7 = (int *)(param_1 + 0x68);
  if (param_2 != piVar7) {
    iVar4 = *param_2;
    iVar8 = param_2[1];
    puVar5 = (undefined4 *)*piVar7;
    uVar1 = iVar8 - iVar4 >> 3;
    if ((uint)(*(int *)(param_1 + 0x70) - (int)puVar5 >> 3) < uVar1) {
      uVar2 = *(int *)(param_1 + 0x6c) - (int)puVar5 >> 3;
      uVar10 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
      if (uVar10 < uVar2 + 0x20) {
        uVar10 = uVar2 + 0x20;
      }
      if (uVar10 <= uVar1) {
        uVar10 = uVar1;
      }
      iVar3 = sub_DllBattleVideoPlayer_000001A0(uVar10 << 3);
      iVar9 = param_2[1];
      iVar8 = iVar3;
      for (iVar4 = *param_2; iVar4 != iVar9; iVar4 = iVar4 + 8) {
        if (iVar8 != 0) {
          sub_DllBattleVideoPlayer_000001A8(iVar8,iVar4);
        }
        iVar8 = iVar8 + 8;
      }
      puVar6 = *(undefined4 **)(param_1 + 0x6c);
      for (puVar5 = (undefined4 *)*piVar7; puVar5 != puVar6; puVar5 = puVar5 + 2) {
        (**(code **)*puVar5)(puVar5);
      }
      sub_DllBattleVideoPlayer_00000180(*piVar7);
      *piVar7 = iVar3;
      *(uint *)(param_1 + 0x6c) = (param_2[1] - *param_2 & 0xfffffff8U) + iVar3;
      *(uint *)(param_1 + 0x70) = iVar3 + uVar10 * 8;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x6c) - (int)puVar5 >> 3;
      if (uVar1 <= uVar2) {
        for (; iVar4 != iVar8; iVar4 = iVar4 + 8) {
          sub_DllBattleVideoPlayer_000001B0(puVar5,iVar4);
          puVar5 = puVar5 + 2;
        }
        puVar6 = *(undefined4 **)(param_1 + 0x6c);
        for (; puVar5 != puVar6; puVar5 = puVar5 + 2) {
          (**(code **)*puVar5)(puVar5);
        }
        iVar4 = (param_2[1] - *param_2 & 0xfffffff8U) + *piVar7;
        *(int *)(param_1 + 0x6c) = iVar4;
        *(int *)(param_1 + 0x70) = iVar4;
        return;
      }
      iVar8 = iVar4 + uVar2 * 8;
      for (; iVar4 != iVar8; iVar4 = iVar4 + 8) {
        sub_DllBattleVideoPlayer_000001B0(puVar5,iVar4);
        puVar5 = puVar5 + 2;
      }
      *(uint *)(param_1 + 0x6c) = (param_2[1] - *param_2 & 0xfffffff8U) + *piVar7;
      iVar8 = *piVar7 + uVar2 * 8;
      iVar3 = param_2[1];
      iVar4 = *param_2 + uVar2 * 8;
      if (iVar4 != iVar3) {
        do {
          if (iVar8 != 0) {
            sub_DllBattleVideoPlayer_000001A8(iVar8,iVar4);
          }
          iVar4 = iVar4 + 8;
          iVar8 = iVar8 + 8;
        } while (iVar4 != iVar3);
        return;
      }
    }
  }
  return;
}

