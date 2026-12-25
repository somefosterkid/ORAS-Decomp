//@flags: O2
//! DllBattleVideoPlayer:0x00003A20 sub_DllBattleVideoPlayer_00003A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_00000438(...);
extern "C" int sub_DllBattleVideoPlayer_00000478(...);
extern "C" int sub_DllBattleVideoPlayer_000004F0(...);
extern "C" int sub_DllBattleVideoPlayer_000004F8(...);
extern "C" int sub_DllBattleVideoPlayer_00000500(...);
extern "C" void sub_DllBattleVideoPlayer_000019F4(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00003A20(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  sub_DllBattleVideoPlayer_000019F4();
  if (*(char *)(param_1 + 0x33) == '\x01') {
    uVar1 = sub_DllBattleVideoPlayer_00000438(*(undefined4 *)(param_1 + 0x70));
    piVar3 = (int *)(param_1 + 0x4f8);
    sub_DllBattleVideoPlayer_000004F0
              (*(undefined4 *)(*(int *)(param_1 + 0x4f8) + 0x98),uVar1,0x2e40);
    *(undefined1 *)(*piVar3 + 0xa0) = 1;
    *(undefined1 *)(*piVar3 + 0xa2) = 0;
    sub_DllBattleVideoPlayer_00000478(*piVar3 + 200,*(undefined4 *)(*piVar3 + 0x98),0x1a4);
    *(undefined1 *)(*piVar3 + 0xa1) = 1;
    *(undefined1 *)(*piVar3 + 0xa3) = *(undefined1 *)(*(int *)(*piVar3 + 0x98) + 0x206);
    iVar2 = *piVar3;
    uVar1 = *(undefined4 *)(param_1 + 0x2b4);
    *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_1 + 0x2b0);
    *(undefined4 *)(iVar2 + 0xc4) = uVar1;
    sub_DllBattleVideoPlayer_000004F8(param_1 + 0x2c0,*piVar3 + 0xb8);
    *(undefined1 *)(*piVar3 + 0xa4) = *(undefined1 *)(param_1 + 0x2b8);
    *(undefined4 *)(*piVar3 + 0xa8) = *(undefined4 *)(param_1 + 700);
  }
  sub_DllBattleVideoPlayer_00000500(0xffffffff);
  *(undefined1 *)(param_1 + 0x34) = 0;
  return 0x18;
}

