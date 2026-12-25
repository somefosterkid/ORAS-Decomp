//@flags: fpreg
//! DllBattleVideoPlayer:0x00006FF8 sub_DllBattleVideoPlayer_00006FF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000248(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000006A0(...);
extern "C" int sub_DllBattleVideoPlayer_000006A8(...);
extern "C" int sub_DllBattleVideoPlayer_000006B0(...);
extern "C" void sub_DllBattleVideoPlayer_00006FF8(undefined4 *param_1,undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = sub_DllBattleVideoPlayer_00000248(0x30,param_1[5]);
  if (iVar1 != 0) {
    uVar2 = sub_DllBattleVideoPlayer_000006A0(iVar1,param_1[5],*param_1,param_1[100],0xffffffff);
  } else {
    uVar2 = 0;
  }
  param_1[7] = uVar2;
  uVar3 = 0;
  if (param_1[100] != 0) {
    do {
      iVar1 = param_1[uVar3 * 5 + 0x27];
      sub_DllBattleVideoPlayer_000006A8
                (param_1[7],param_1[5],param_1[uVar3 * 5 + 0x26],param_2,param_1[uVar3 * 5 + 0x23],
                 param_1[uVar3 * 5 + 0x24],iVar1 + 0x1d,iVar1 + 0x61,iVar1 + 0x3f,iVar1 + 0xa5,
                 iVar1 + 0x83,0);
      iVar1 = param_1[uVar3 * 5 + 0x26];
      uVar2 = 0x6002e;
      if (iVar1 != 0x10000001 && iVar1 != 0x10000000) {
        uVar2 = 0x60001;
      }
      sub_DllBattleVideoPlayer_000006B0(param_1[7],iVar1,uVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[100]);
  }
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}

