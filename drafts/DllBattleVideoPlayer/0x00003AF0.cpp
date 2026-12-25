//! DllBattleVideoPlayer:0x00003AF0 sub_DllBattleVideoPlayer_00003AF0
#include "types.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleVideoPlayer_00000210(...);
extern "C" int sub_DllBattleVideoPlayer_00000220(...);
extern "C" int sub_DllBattleVideoPlayer_00000480(...);
extern "C" int sub_DllBattleVideoPlayer_000004C8(...);
extern "C" void sub_DllBattleVideoPlayer_000082DC(...);
extern "C" void sub_DllBattleVideoPlayer_00008388(...);
extern "C" void sub_DllBattleVideoPlayer_00008C04(...);
extern "C" void sub_DllBattleVideoPlayer_00009D40(...);
extern "C" void sub_DllBattleVideoPlayer_0000D4C0(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_00003AF0(s32 unused, u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  uint arg;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x4f8);
  iVar1 = piVar3[9];
  if (iVar1 == 0) {
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),0,3,1,1);
    sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),0,1,1,1);
    iVar1 = *piVar3;
    *(undefined1 *)(iVar1 + 0x14) = 0;
    sub_DllBattleVideoPlayer_00000480(*(undefined4 *)(iVar1 + 0x10));
    sub_DllBattleVideoPlayer_00009D40(piVar3[1]);
    if (*(char *)(param_1 + 0x30) == '\0') {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),0,0xe,1,1);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),0,0x13,1,1);
      uVar2 = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(*piVar3 + 8),0);
      sub_DllBattleVideoPlayer_00008388((Unk_main_vtable_005DF560 *)piVar3[1],uVar2,1);
      sub_DllBattleVideoPlayer_000082DC(*piVar3,1);
      piVar3[9] = 1;
    }
    else {
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),0,8,1,1);
      sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(*piVar3 + 8),0,0xd,1,1);
      arg = sub_DllBattleVideoPlayer_00000210(*(undefined4 *)(*piVar3 + 8),0);
      sub_DllBattleVideoPlayer_0000D4C0((Unk_DllBattleVideoPlayer_Sheet *)piVar3[1],arg);
      piVar3[9] = 2;
    }
  
  return 0xc;
} else {
    if (iVar1 == 1) {
      iVar1 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar3 + 8),0,0xe,param_4,param_4);
      if (iVar1 == 0) {
        return 0xc;
      }
      iVar1 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar3 + 8),0,0x13);
    
    if (iVar1 != 0) {
      sub_DllBattleVideoPlayer_00008C04(param_1,0x20000000,1);
      piVar3[9] = 0;
      return 0xd;
    }
  } else {
      if (iVar1 != 2) {
        return 0xc;
      }
      iVar1 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar3 + 8),0,8,param_4,param_4);
      if (iVar1 == 0) {
        return 0xc;
      }
      iVar1 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar3 + 8),0,0xd);
    
    if (iVar1 != 0) {
      sub_DllBattleVideoPlayer_00008C04(param_1,0x20000000,1);
      piVar3[9] = 0;
      return 0xd;
    }
  }
  return 0xc;
}}

