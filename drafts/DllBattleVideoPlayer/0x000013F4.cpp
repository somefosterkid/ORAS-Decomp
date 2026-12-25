//@flags: fpregO2
//! DllBattleVideoPlayer:0x000013F4 sub_DllBattleVideoPlayer_000013F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000F708[];
extern u8 data_DllBattleVideoPlayer_0000F800[];
extern "C" int sub_DllBattleVideoPlayer_000001B8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001C0(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001C8(...);
extern "C" int sub_DllBattleVideoPlayer_000001D0(...);
extern "C" int sub_DllBattleVideoPlayer_000001D8(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001E0(...);
extern "C" int sub_DllBattleVideoPlayer_000001E8(...);
extern "C" int sub_DllBattleVideoPlayer_000001F0(...);
extern "C" int sub_DllBattleVideoPlayer_000001F8(...);
extern "C" int sub_DllBattleVideoPlayer_00000200(...);
extern "C" void sub_DllBattleVideoPlayer_000013F4(u8 *param_1)
{
  int iVar1;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint auStack_30 [3];
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  { undefined4 uStack_34;  undefined4 uStack_38;  undefined4 uStack_3c;  undefined4 uStack_40;  undefined4 uStack_44;  undefined4 uStack_48;  undefined4 uStack_4c;  u8 *sb0 = param_1 + 0x500; piVar6 = *(int **)(param_1 + 0x4f8);
  iVar1 = sub_DllBattleVideoPlayer_000001B8(0x28,*(undefined4 *)(sb0 + 0x0),1);
  iVar4 = 0;
  if (iVar1 != 0) {
    undefined4 uVar3;
    undefined4 uVar2;
    uVar2 = sub_DllBattleVideoPlayer_000001C0(*(undefined4 *)(*piVar6 + 8),1);
    uVar3 = sub_DllBattleVideoPlayer_000001C8(*(undefined4 *)(*piVar6 + 8));
    iVar4 = sub_DllBattleVideoPlayer_000001D0
                      (iVar1,*(undefined4 *)(sb0 + 0x0),*(undefined4 *)(sb0 + 0x4),
                       *(undefined4 *)(param_1 + 8),*(undefined4 *)(*piVar6 + 4),uVar3,0,uVar2,1,
                       0,1,0,0);
  }
  piVar6[3] = iVar4;
  uStack_4c = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 0x50);
  uStack_48 = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 0x54);
  uStack_44 = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 0x58);
  uStack_40 = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 0x5c);
  uStack_3c = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 0x60);
  uStack_38 = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 100);
  uStack_34 = *(undefined4 *)(data_DllBattleVideoPlayer_0000F800 + 0x68);
  iVar1 = sub_DllBattleVideoPlayer_000001B8(0x3c,*(undefined4 *)(sb0 + 0x0),1);
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = sub_DllBattleVideoPlayer_000001D8(iVar1,*(undefined4 *)(sb0 + 0x0),&uStack_4c);
  } }
  iVar1 = ((int)data_DllBattleVideoPlayer_0000F708);
  piVar6[2] = iVar4;
  uVar5 = 0;
  auStack_30[1] = 0;
  do {
    undefined4 uVar2;
    uStack_24 = uVar5 == 2;
    iVar4 = *piVar6;
    auStack_30[0] = uVar5;
    auStack_30[2] = uVar5;
    uStack_23 = uStack_24;
    uVar2 = sub_DllBattleVideoPlayer_000001E0(*(undefined4 *)(iVar4 + 8),0);
    sub_DllBattleVideoPlayer_000001E8
              (*(undefined4 *)(iVar4 + 8),uVar2,*(undefined4 *)(iVar1 + uVar5 * 4));
    sub_DllBattleVideoPlayer_000001F0(piVar6[2],auStack_30,uVar2);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
  sub_DllBattleVideoPlayer_000001F8(piVar6[3],piVar6[2]);
  sub_DllBattleVideoPlayer_00000200(piVar6[3],1,10);
  return;
}

