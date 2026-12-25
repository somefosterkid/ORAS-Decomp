//@flags: fpreg
//! DllBattleVideoPlayer:0x00007DC8 sub_DllBattleVideoPlayer_00007DC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000F5E4[];
extern u8 data_DllBattleVideoPlayer_0000F60C[];
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000440(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000618(int, int, int, int);
extern "C" void sub_DllBattleVideoPlayer_00007DC8(u8 *param_1,int param_2,uint param_3,int param_4)
{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = param_4;
  do {
    if (uVar2 < param_3) {
      sub_DllBattleVideoPlayer_00000440
                (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F5E4 + (uVar2 * 4)),1,iVar3);
      sub_DllBattleVideoPlayer_00000618
                (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F5E4 + (uVar2 * 4)),1);
    }
    else {
      sub_DllBattleVideoPlayer_00000440
                (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F5E4 + (uVar2 * 4)),0,iVar3);
      sub_DllBattleVideoPlayer_00000618
                (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F5E4 + (uVar2 * 4)), 0);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  if (param_2 != 0) {
    uVar2 = 0;
    do {
      pcVar1 = *(char **)(param_2 + uVar2 * 4);
      if (*pcVar1 != '\0') {
        if ((param_4 == 0) || (pcVar1[1] != '\x01')) {
          sub_DllBattleVideoPlayer_00000220
                    (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F60C + (uVar2 * 8)),1,1);
        }
        else {
          sub_DllBattleVideoPlayer_00000220
                    (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(uVar2 * 8 + (data_DllBattleVideoPlayer_0000F60C + 0x4)),1,1);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 10);
  }
  return;
}

