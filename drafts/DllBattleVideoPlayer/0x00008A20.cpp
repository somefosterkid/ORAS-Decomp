//! DllBattleVideoPlayer:0x00008A20 sub_DllBattleVideoPlayer_00008A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000230(int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000248(int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000708(int);
extern "C" undefined4 *sub_DllBattleVideoPlayer_00000710(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000718(int, undefined4*);
//! DllBattleVideoPlayer:0x00008A20 sub_DllBattleVideoPlayer_00008A20
extern "C" void sub_DllBattleVideoPlayer_00008A20(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x2c) = 1;
  sub_DllBattleVideoPlayer_00000230(2,0,8, 0);
  *(undefined4 *)(param_1 + 0x24) = 0x19;
  *(undefined4 *)(param_1 + 0x28) = 1;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18);
  uVar1 = sub_DllBattleVideoPlayer_00000708(uVar4);
  iVar2 = sub_DllBattleVideoPlayer_00000248(0x1c,uVar1);
  puVar3 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    uVar1 = sub_DllBattleVideoPlayer_00000708(uVar4);
    puVar3 = (undefined4 *)sub_DllBattleVideoPlayer_00000710(iVar2,uVar1);
    *puVar3 = 0;
  }
  undefined4* a_32 = puVar3;
  sub_DllBattleVideoPlayer_00000718(uVar4,a_32);
  return;
}

