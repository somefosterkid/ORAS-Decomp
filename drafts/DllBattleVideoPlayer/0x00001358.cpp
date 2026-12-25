//@flags: fpregO2
//! DllBattleVideoPlayer:0x00001358 sub_DllBattleVideoPlayer_00001358
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllBattleVideoPlayer_000001A0(int);
static int * sub_DllBattleVideoPlayer_00001358_body(int *param_1, s32 k0) {
  int *piVar1;
  int iVar2; int *iVar2_p;
  undefined1 *puVar3;
  
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(char *)((int)param_1 + 0x19) = (char)param_1;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  piVar1 = (int *)sub_DllBattleVideoPlayer_000001A0(0xc);
  iVar2_p = sub_DllBattleVideoPlayer_000001A0(0x700);
  ((int * *)piVar1)[2] = iVar2_p;
  *piVar1 = *param_1;
  piVar1[1] = k0;
  *param_1 = (int)piVar1;
  iVar2 = piVar1[2];
  param_1[2] = iVar2;
  param_1[3] = iVar2 + 0x700;
  puVar3 = (undefined1 *)param_1[2];
  param_1[2] = (int)(puVar3 + 0x38);
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *puVar3 = 0;
  param_1[4] = (int)puVar3;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(int *)(param_1[4] + 8) = param_1[4];
  *(int *)(param_1[4] + 0xc) = param_1[4];
  return param_1;
}

extern "C" int * sub_DllBattleVideoPlayer_00001358(int *param_1) {
    return sub_DllBattleVideoPlayer_00001358_body(param_1, 32);
}

