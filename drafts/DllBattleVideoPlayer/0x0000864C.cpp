//! DllBattleVideoPlayer:0x0000864C sub_DllBattleVideoPlayer_0000864C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000398(...);
extern "C" int sub_DllBattleVideoPlayer_000006E8(...);
extern "C" int sub_DllBattleVideoPlayer_000006F0(...);
extern "C" void sub_DllBattleVideoPlayer_0000864C(s32 unused, u8 *param_1, int param_2)
{
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 1;
  sub_DllBattleVideoPlayer_00000398(*(undefined4 *)(param_1 + 8),0,param_2,3,0);
  auStack_1c[0] = 1;
  sub_DllBattleVideoPlayer_00000398(*(undefined4 *)(param_1 + 8), 1, 100, 3);
  sub_DllBattleVideoPlayer_000006E8(*(undefined4 *)(param_1 + 8),0,4,0x1d);
  if (param_2 != 100) {
    auStack_1c[0] = 0xffffffff;
    sub_DllBattleVideoPlayer_000006F0(*(undefined4 *)(param_1 + 8),0,4,auStack_1c,auStack_1c);
    return;
  }
  auStack_1c[0] = 0xff0000ff;
  sub_DllBattleVideoPlayer_000006F0(*(undefined4 *)(param_1 + 8),0,4,auStack_1c,auStack_1c);
  return;
}

