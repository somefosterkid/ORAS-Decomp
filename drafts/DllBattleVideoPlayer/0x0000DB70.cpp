//@flags: O2
//! DllBattleVideoPlayer:0x0000DB70 sub_DllBattleVideoPlayer_0000DB70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattleVideoPlayer_0000DB70(u8 *param_1,int *param_2,uint param_3)
{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  bVar1 = true;
  if (param_3 != 0) {
    do {
      if (*param_2 != 0) {
        bVar1 = false;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
    if (!bVar1) {
      iVar3 = *(int *)(param_1 + 0x4F8);
      uVar2 = 3;
      goto LAB_0000dbac;
    }
  }
  iVar3 = *(int *)(param_1 + 0x4F8);
  uVar2 = 2;
LAB_0000dbac:
  *(undefined1 *)(iVar3 + 0x88) = uVar2;
  return;
}

