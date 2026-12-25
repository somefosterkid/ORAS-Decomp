//! DllBattleVideoPlayer:0x0000DB34 sub_DllBattleVideoPlayer_0000DB34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000230(int, int, int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00000578(void);
extern "C" int sub_DllBattleVideoPlayer_00000668(int, int);
extern "C" void sub_DllBattleVideoPlayer_0000DB34(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = sub_DllBattleVideoPlayer_00000578();
  sub_DllBattleVideoPlayer_00000668(uVar1,param_2);
  *(undefined1 *)(param_1 + 0x2C) = 1;
  sub_DllBattleVideoPlayer_00000230(2,0,8, 0);
  *(undefined4 *)(param_1 + 0x28) = 1;
  return;
}

