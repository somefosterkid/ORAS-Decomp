//@flags: O2
//! DllBattleVideoPlayer:0x00008C04 sub_DllBattleVideoPlayer_00008C04
#include "types.h"
#include "DllBattleVideoPlayer/ItemList.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000480(int, int);
extern "C" int sub_DllBattleVideoPlayer_000004B0(int, int, int);
extern "C" int sub_DllBattleVideoPlayer_000004C0(int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00008AA8(...);
extern "C" uint sub_DllBattleVideoPlayer_00008B6C(...);
extern "C" void sub_DllBattleVideoPlayer_00008C04(s32 unused2, s32 unused1, s32 unused, u8 *param_1, uint param_2, undefined4 param_3)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x4f8);
  uVar1 = sub_DllBattleVideoPlayer_00008B6C((Unk_DllBattleVideoPlayer_ItemList *)piVar4[1],param_2);
  *(char *)(param_1 + 0x31) = (char)uVar1;
  sub_DllBattleVideoPlayer_000004C0(*(undefined4 *)(piVar4[1] + 0x20));
  iVar5 = *piVar4;
  uVar2 = sub_DllBattleVideoPlayer_00008AA8(piVar4[1],param_2);
  uVar3 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(iVar5 + 8),0);
  sub_DllBattleVideoPlayer_000004B0(*(undefined4 *)(iVar5 + 0x10),uVar3,uVar2);
  iVar5 = *piVar4;
  *(char *)(iVar5 + 0x14) = (char)param_3;
  sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar5 + 0x10),param_3);
  return;
}

