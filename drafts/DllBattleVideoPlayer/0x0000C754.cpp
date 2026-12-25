//! DllBattleVideoPlayer:0x0000C754 sub_DllBattleVideoPlayer_0000C754
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0017F3C8[];
extern "C" int sub_DllBattleVideoPlayer_000001B0(...);
extern "C" int sub_DllBattleVideoPlayer_00000390(...);
extern "C" int sub_DllBattleVideoPlayer_00000598(...);
extern "C" int sub_DllBattleVideoPlayer_000005A0(...);
extern "C" int sub_DllBattleVideoPlayer_00000620(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000628(...);
extern "C" int sub_DllBattleVideoPlayer_00000630(...);
extern "C" int sub_DllBattleVideoPlayer_00000650(...);
extern "C" int sub_DllBattleVideoPlayer_00000658(...);
extern "C" int sub_DllBattleVideoPlayer_00000720(...);
extern "C" int sub_DllBattleVideoPlayer_00000868(...);
extern "C" int sub_DllBattleVideoPlayer_00000870(...);
extern "C" int sub_DllBattleVideoPlayer_00000878(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000880(...);
extern "C" int sub_DllBattleVideoPlayer_00000888(...);
extern "C" void sub_DllBattleVideoPlayer_0000C754(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int auStack_268 [134];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  sub_DllBattleVideoPlayer_00000630(auStack_30,0x11,*(undefined4 *)(*param_1 + 4));
  sub_DllBattleVideoPlayer_00000868(param_3,param_4,auStack_30,0);
  sub_DllBattleVideoPlayer_00000870(auStack_50,0,8,4);
  iVar3 = 0;
  do {
    iVar1 = sub_DllBattleVideoPlayer_00000720(auStack_30);
    sub_DllBattleVideoPlayer_00000598(auStack_18,iVar1 + iVar3 * 8);
    sub_DllBattleVideoPlayer_00000878(auStack_20,auStack_18,4);
    sub_DllBattleVideoPlayer_000001B0(auStack_50 + iVar3 * 8,auStack_20);
    sub_DllBattleVideoPlayer_000005A0(auStack_20);
    sub_DllBattleVideoPlayer_000005A0(auStack_18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  sub_DllBattleVideoPlayer_00000620(auStack_268);
  uVar2 = sub_DllBattleVideoPlayer_00000880(auStack_268,auStack_50);
  uVar2 = sub_DllBattleVideoPlayer_00000628(uVar2,data_DllBattleVideoPlayer_0017F3C8);
  uVar2 = sub_DllBattleVideoPlayer_00000880(uVar2,auStack_48);
  uVar2 = sub_DllBattleVideoPlayer_00000628(uVar2,data_DllBattleVideoPlayer_0017F3C8);
  uVar2 = sub_DllBattleVideoPlayer_00000880(uVar2,auStack_40);
  uVar2 = sub_DllBattleVideoPlayer_00000628(uVar2,data_DllBattleVideoPlayer_0017F3C8);
  sub_DllBattleVideoPlayer_00000880(uVar2,auStack_38);
  sub_DllBattleVideoPlayer_00000390(param_5,auStack_268[1]);
  sub_DllBattleVideoPlayer_00000658(auStack_268);
  sub_DllBattleVideoPlayer_00000888(auStack_50,0,8,4);
  sub_DllBattleVideoPlayer_00000650(auStack_30);
  return;
}

