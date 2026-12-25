//! DllBattleVideoPlayer:0x00009D8C sub_DllBattleVideoPlayer_00009D8C
// fuzzy twin of 0x0029E154 sub_main_0029E154 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleVideoPlayer_0000FDF8[];
extern u8 data_DllBattleVideoPlayer_0000FE48[];
extern "C" void sub_DllBattleVideoPlayer_00000180(...);
extern "C" int sub_DllBattleVideoPlayer_00000768(undefined4 *param_1);
extern "C" int sub_DllBattleVideoPlayer_000005A0(int);
extern "C" int sub_DllBattleVideoPlayer_00009D8C(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = ((int)data_DllBattleVideoPlayer_0000FE48);
  puVar4 = (undefined4 *)param_1[0x1e];
  for (puVar3 = (undefined4 *)param_1[0x1d]; puVar3 != puVar4; puVar3 = puVar3 + 10) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_DllBattleVideoPlayer_00000180(param_1[0x1d]);
  puVar4 = (undefined4 *)param_1[0x1b];
  for (puVar3 = (undefined4 *)param_1[0x1a]; puVar3 != puVar4; puVar3 = puVar3 + 2) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_DllBattleVideoPlayer_00000180(param_1[0x1a]);
  uVar1 = ((undefined4)data_DllBattleVideoPlayer_0000FDF8);
  param_1[0x12] = ((undefined4)data_DllBattleVideoPlayer_0000FDF8);
  sub_DllBattleVideoPlayer_00000180(param_1[0x14]);
  param_1[0xd] = uVar1;
  sub_DllBattleVideoPlayer_00000180(param_1[0xf]);
  iVar2 = sub_DllBattleVideoPlayer_00000768(param_1 + 5);
  iVar2 = sub_DllBattleVideoPlayer_000005A0(iVar2 + -0xc);
  return iVar2 + -8;
}