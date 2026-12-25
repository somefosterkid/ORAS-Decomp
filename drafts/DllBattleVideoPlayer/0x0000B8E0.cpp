//@flags: fpreg
//! DllBattleVideoPlayer:0x0000B8E0 sub_DllBattleVideoPlayer_0000B8E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000478(...);
extern "C" int sub_DllBattleVideoPlayer_000007E0(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_000007E8(...);
extern "C" int sub_DllBattleVideoPlayer_000007F0(...);
extern "C" void sub_DllBattleVideoPlayer_0000B8E0(u8 *param_1,int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 0x4f8);
  if (param_2 == 0x2e40) {
    uVar4 = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x270) = 2;
    do {
      piVar1 = (int *)sub_DllBattleVideoPlayer_000007E0
                                (*(undefined4 *)(param_1 + 0x70),uVar4 & 0xff,
                                 *(undefined4 *)(param_1 + 0x500));
      if (piVar1 != (int *)0x0) {
        uVar2 = sub_DllBattleVideoPlayer_000007E8();
        iVar3 = *(int *)(*(int *)(param_1 + 0x4f8) + 0x98) + uVar4 * 0x14 + 0x9c;
        sub_DllBattleVideoPlayer_000007F0(iVar3,iVar3,uVar2);
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 4);
    *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0xa0) = 1;
    *(undefined1 *)(*piVar5 + 0xa2) = 0;
    sub_DllBattleVideoPlayer_00000478(*piVar5 + 200,*(undefined4 *)(*piVar5 + 0x98),0x1a4);
    *(undefined1 *)(*piVar5 + 0xa1) = 1;
    iVar3 = *piVar5;
    *(undefined1 *)(*piVar5 + 0xa3) = *(undefined1 *)(*(int *)(*piVar5 + 0x98) + 0x206);
    uVar2 = *(undefined4 *)(param_1 + 0x2b4);
    *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(param_1 + 0x2b0);
    *(undefined4 *)(iVar3 + 0xc4) = uVar2;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x4f8) + 0x270) = 3;
  }
  return;
}

