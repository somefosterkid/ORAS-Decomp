//@flags: fpregO2
//! DllBattleVideoPlayer:0x00009A78 sub_DllBattleVideoPlayer_00009A78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000F65C[];
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000440(int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000618(int, int, int, int);
extern "C" void sub_DllBattleVideoPlayer_00007DC8(int param_1,int param_2,uint param_3,int param_4);
extern "C" void sub_DllBattleVideoPlayer_0000CB3C(int param_1,uint param_2,uint param_3);
extern "C" void sub_DllBattleVideoPlayer_00009A78(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6, int param_7)
{
  int param_5_c = param_5;
  uint uVar1;
  
  if (param_5_c == 0) {
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,8,1,1);
    sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,4,0);
    if (param_4 == 0) {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0xe,1,1);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0x17,1,1);
      uVar1 = 0;
      do {
        sub_DllBattleVideoPlayer_00000440
                  (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F65C + (uVar1 * 4)),0);
        sub_DllBattleVideoPlayer_00000618
                  (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F65C + (uVar1 * 4)), 0);
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0x14);
    }
    else {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0xf,1,1);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0x18,1,1);
      sub_DllBattleVideoPlayer_0000CB3C(param_1,param_3,param_4);
    }
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,1,1,1);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,4,1,1);
    return;
  }
  sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0xe,1,1);
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,4,1);
  if (param_4 == 0) {
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,8,1,1);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0x16,1,1);
    uVar1 = 0;
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,3,1,1);
    do {
      sub_DllBattleVideoPlayer_00000440
                (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F65C + (uVar1 * 4)),0);
      sub_DllBattleVideoPlayer_00000618
                (*(undefined4 *)(param_1 + 8),0,*(undefined4 *)(data_DllBattleVideoPlayer_0000F65C + (uVar1 * 4)), 0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x14);
  }
  else {
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,9,1,1);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0x18,1,1);
    sub_DllBattleVideoPlayer_00007DC8
              (param_1,param_2 + (param_5_c + -1) * 0x28,param_4 + (param_5_c + -1) * -10,1);
    if (param_5_c == param_6 + -1) {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,3,1,1);
    }
    else {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,4,1,1);
    }
  }
  if (param_5_c != 1 || param_7 != 0) {
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,2,1,1);
    return;
  }
  sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,1,1,1);
  return;
}

