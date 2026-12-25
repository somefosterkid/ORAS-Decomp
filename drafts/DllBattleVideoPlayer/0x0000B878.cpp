//@flags: fpregO2
//! DllBattleVideoPlayer:0x0000B878 sub_DllBattleVideoPlayer_0000B878
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattleVideoPlayer_0000B878(u8 *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  u8 *iVar3;
  undefined4 uVar4;
  
  iVar2 = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x29) = 0;
  iVar1 = *param_2;
  if (param_2[1] != iVar1) {
    do {
      if (*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0) {
        iVar3 = param_1 + iVar2 * 0x10;
        *(undefined1 *)(iVar3 + 0x208) = 1;
        CopyBlockTo<u32, 2>((u32 *) &*(undefined4 *)(iVar3 + 0x210), (const u32 *) &*(undefined4 *)(iVar1 + 0x10));
      }
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + 1;
    } while (param_2[1] != iVar1);
  }
  return;
}

