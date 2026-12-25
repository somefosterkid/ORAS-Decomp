//! DllBattleVideoPlayer:0x0000CB3C sub_DllBattleVideoPlayer_0000CB3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000F594[];
extern "C" int sub_DllBattleVideoPlayer_00000440(...);
extern "C" int sub_DllBattleVideoPlayer_00000618(...);
extern "C" int sub_DllBattleVideoPlayer_000008C0(...);
extern "C" int sub_DllBattleVideoPlayer_000008C8(...);
extern "C" void sub_DllBattleVideoPlayer_0000CB3C(u8 *param_1,uint param_2,uint param_3)
{
  uint param_2_c = param_2;
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  do {
    puVar2 = (undefined4 *)(data_DllBattleVideoPlayer_0000F594 + (uVar1 * 8));
    if (uVar1 < param_2_c) {
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,*puVar2,1);
      sub_DllBattleVideoPlayer_00000618(*(undefined4 *)(param_1 + 8),0,*puVar2,1);
    
    uVar1 = uVar1 + 1;
  } else {
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,*puVar2,0);
      sub_DllBattleVideoPlayer_00000618(*(undefined4 *)(param_1 + 8),0,*puVar2);
    
    uVar1 = uVar1 + 1;
  }} while (uVar1 < 10);
  {
    undefined1 auStack_28 [12];
    if (param_2_c != 10 && param_2_c != param_3) {
      sub_DllBattleVideoPlayer_000008C0
                (auStack_28,*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(param_2_c * 8 + 0xf598));
      sub_DllBattleVideoPlayer_000008C8(*(undefined4 *)(param_1 + 8),0,0xc9,auStack_28);
      sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,0xc9,1);
      sub_DllBattleVideoPlayer_00000618(*(undefined4 *)(param_1 + 8),0,0xc9,1);
      return;
    }
  }
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,0xc9,0);
  sub_DllBattleVideoPlayer_00000618(*(undefined4 *)(param_1 + 8),0,0xc9);
  return;
}

