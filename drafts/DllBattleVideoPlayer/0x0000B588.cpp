//@flags: O2
//! DllBattleVideoPlayer:0x0000B588 sub_DllBattleVideoPlayer_0000B588
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static void sub_DllBattleVideoPlayer_0000B588_body(u8 *param_1, u8 k0) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u8 *iVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = k0;
  *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x29) = k0;
  do {
    piVar2 = (int *)(uVar6 * 8 + 0x30 + *(int *)(param_1 + 0x4f8));
    iVar1 = *piVar2;
    iVar3 = piVar2[1];
    if (iVar1 == 0 && iVar3 == 0) {
      return;
    }
    iVar4 = k0;
    iVar7 = 10;
    do {
      iVar5 = param_1 + iVar4 * 0x10;
      u8 *iVar5_s210 = iVar5 + 0x210;
      if (*(int *)iVar5_s210 == iVar1 && *(int *)(iVar5 + 0x214) == iVar3) {
        *(undefined1 *)(iVar5 + 0x208) = k0;
        *(undefined4 *)iVar5_s210 = k0;
        *(undefined4 *)(iVar5 + 0x214) = k0;
      }
      iVar7 = iVar7 + -1;
      iVar4 = iVar4 + 1;
    } while (iVar7 != 0);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 10);
  return;
}

extern "C" void sub_DllBattleVideoPlayer_0000B588(u8 *param_1) {
    sub_DllBattleVideoPlayer_0000B588_body(param_1, 0);
}

