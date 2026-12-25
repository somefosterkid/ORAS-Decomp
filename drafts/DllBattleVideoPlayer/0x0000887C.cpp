//@flags: O2
//! DllBattleVideoPlayer:0x0000887C sub_DllBattleVideoPlayer_0000887C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000180(int);
extern "C" undefined4 * sub_DllBattleVideoPlayer_000001A0(...);
extern "C" short sub_main_00173520(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_DllBattleVideoPlayer_0000887C(s32 unused, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *param_1_c = param_1;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  puVar2 = (undefined4 *)param_1_c[1];
  uVar1 = (int)puVar2 - *param_1_c >> 3;
  if ((uint)(param_1_c[2] - *param_1_c >> 3) <= uVar1) {
    uVar8 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar8 < uVar1 + 0x20) {
      uVar8 = uVar1 + 0x20;
    }
    puVar3 = (undefined4 *)sub_DllBattleVideoPlayer_000001A0(uVar8 << 3);
    puVar6 = puVar3;
    for (puVar2 = (undefined4 *)*param_1_c; puVar2 != param_2; puVar2 = puVar2 + 2) {
      if (puVar6 != (undefined4 *)0x0) {
        uVar9 = puVar2[1];
        *puVar6 = *puVar2;
        puVar6[1] = uVar9;
      }
      puVar6 = puVar6 + 2;
    }
    puVar2 = (undefined4 *)(((int)param_2 - *param_1_c & 0xfffffff8U) + (int)puVar3);
    if (puVar2 != (undefined4 *)0x0) {
      uVar9 = param_3[1];
      *puVar2 = *param_3;
      puVar2[1] = uVar9;
    }
    puVar6 = (undefined4 *)param_1_c[1];
    puVar2 = (undefined4 *)(((int)param_2 - *param_1_c & 0xfffffff8U) + (int)puVar3);
    for (; param_2 != puVar6; param_2 = param_2 + 2) {
      puVar4 = puVar2 + 2;
      if (puVar4 != (undefined4 *)0x0) {
        uVar9 = param_2[1];
        *puVar4 = *param_2;
        puVar2[3] = uVar9;
      }
      puVar2 = puVar4;
    }
    iVar5 = param_1_c[1] - *param_1_c;
    iVar7 = iVar5 >> 3;
    if ((u32)0 < (u32)iVar7) {
      for (iVar5 = iVar5 >> 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      }
    }
    sub_DllBattleVideoPlayer_00000180(*param_1_c);
    param_1_c[2] = (int)(puVar3 + uVar8 * 2);
    param_1_c[1] = (int)(puVar3 + iVar7 * 2 + 2);
    *param_1_c = (int)puVar3;
    return;
  }
  return;
}

