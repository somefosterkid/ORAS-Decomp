//! DllBattleVideoPlayer:0x00006708 sub_DllBattleVideoPlayer_00006708
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000390(...);
extern "C" int sub_DllBattleVideoPlayer_00000620(...);
extern "C" int sub_DllBattleVideoPlayer_00000628(...);
extern "C" int sub_DllBattleVideoPlayer_00000630(...);
extern "C" undefined8 sub_DllBattleVideoPlayer_00000638(...);
extern "C" int sub_DllBattleVideoPlayer_00000640(...);
extern "C" int sub_DllBattleVideoPlayer_00000648(...);
extern "C" int sub_DllBattleVideoPlayer_00000650(...);
extern "C" int sub_DllBattleVideoPlayer_00000658(...);
extern "C" void sub_DllBattleVideoPlayer_000019F4(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00006708(u8 *param_1)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ushort auStack_280 [19];
  undefined2 uStack_25a;
  undefined1 auStack_258 [4];
  undefined4 uStack_254;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  
  sub_DllBattleVideoPlayer_000019F4();
  iVar4 = *(int *)(param_1 + 0x4f8);
  auStack_280[4] = 0;
  auStack_280[9] = 0;
  auStack_280[0xe] = 0;
  uStack_25a = 0;
  sub_DllBattleVideoPlayer_00000620(auStack_258);
  uVar3 = 0;
  do {
    uVar2 = 0;
    do {
      uVar1 = *(ushort *)(param_1 + uVar3 * 10 + uVar2 * 2 + 0x38);
      if ((uVar1 - 0xff10 < 10) || (uVar1 - 0xff21 < 0x1a)) {
        auStack_280[uVar3 * 5 + uVar2] = uVar1 + 0x120;
      }
      else {
        auStack_280[uVar3 * 5 + uVar2] = uVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    sub_DllBattleVideoPlayer_00000628(auStack_258);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  sub_DllBattleVideoPlayer_00000630(auStack_40,0x11,*(undefined4 *)(param_1 + 0x500));
  sub_DllBattleVideoPlayer_00000390(auStack_40,uStack_254);
  uVar5 = sub_DllBattleVideoPlayer_00000638(auStack_40);
  *(undefined8 *)(iVar4 + 0x90) = uVar5;
  sub_DllBattleVideoPlayer_00000640(auStack_30,((int *)"..."),*(undefined4 *)(param_1 + 0x500));
  iVar4 = sub_DllBattleVideoPlayer_00000648(auStack_40,auStack_30);
  if (iVar4 != 0) {
    *(undefined2 *)(param_1 + 0x38) = 0;
  }
  sub_DllBattleVideoPlayer_00000650(auStack_30);
  sub_DllBattleVideoPlayer_00000650(auStack_40);
  sub_DllBattleVideoPlayer_00000658(auStack_258);
  return 0x16;
}

