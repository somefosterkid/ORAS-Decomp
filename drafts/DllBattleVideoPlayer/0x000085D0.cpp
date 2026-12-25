//! DllBattleVideoPlayer:0x000085D0 sub_DllBattleVideoPlayer_000085D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000218(int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000378(int, int);
extern "C" void sub_DllBattleVideoPlayer_00008A20(int param_1);
//! DllBattleVideoPlayer:0x000085D0 sub_DllBattleVideoPlayer_000085D0
extern "C" undefined4 sub_DllBattleVideoPlayer_000085D0(int param_1,uint param_2)
{
  uint param_2_c15 = param_2;
  int k44 = 1;
  undefined4 uVar2;
  int iVar1;
  
  if (param_2 < 100) {
    iVar1 = *(int *)(param_1 + param_2 * 4 + 0x64);
  }
  else {
    sub_DllBattleVideoPlayer_00000218(0, 0, 0);
    iVar1 = *(int *)(param_1 + 0x64);
  }
  iVar1 = sub_DllBattleVideoPlayer_00000378
                    (*(undefined4 *)(param_1 + 0x70),*(undefined1 *)(iVar1 + 2));
  if ((iVar1 & 0xff) == 0) {
    int k44_t3 = k44;
    uVar2 = k44_t3;
  }
  else {
    if (iVar1 == 7) {
      sub_DllBattleVideoPlayer_00008A20(param_1);
    }
    else {
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
    }
    uVar2 = 0;
  }
  return uVar2;
}

