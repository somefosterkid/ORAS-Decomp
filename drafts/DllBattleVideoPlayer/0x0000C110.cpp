//@flags: fpreg
//! DllBattleVideoPlayer:0x0000C110 sub_DllBattleVideoPlayer_0000C110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleVideoPlayer_00000208(...);
extern "C" int sub_DllBattleVideoPlayer_00000228(...);
extern "C" int sub_DllBattleVideoPlayer_00000230(...);
extern "C" int sub_DllBattleVideoPlayer_000003B0(...);
extern "C" int sub_DllBattleVideoPlayer_00000500(...);
extern "C" int sub_DllBattleVideoPlayer_00000578(...);
extern "C" int sub_DllBattleVideoPlayer_00000800(...);
extern "C" int sub_DllBattleVideoPlayer_00000808(...);
extern "C" int sub_DllBattleVideoPlayer_00001CAC(int param_1);
extern "C" void sub_DllBattleVideoPlayer_0000CD28(int param_1);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000C110(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  { int sb0 = param_1 + 0x10; puVar5 = *(undefined4 **)(sb0 + 0x4F8);
  iVar1 = sub_DllBattleVideoPlayer_00000208(*(undefined4 *)(*(int *)(sb0 + 0x4) + 0x24));
  if (iVar1 != 0) {
    sub_DllBattleVideoPlayer_00000578();
    iVar1 = sub_DllBattleVideoPlayer_00000800();
    if (iVar1 != 0) {
      sub_DllBattleVideoPlayer_00000578();
      sub_DllBattleVideoPlayer_00000808();
      if (*(char *)(sb0 + 0x24) == '\x01') {
        sub_DllBattleVideoPlayer_00000500(0xffffffff, 0);
        *(undefined1 *)(sb0 + 0x24) = 0;
      }
      *(undefined1 *)(sb0 + 0x2C) = 1;
      sub_DllBattleVideoPlayer_00000230(2,0,8, 0);
      *(undefined4 *)(sb0 + 0x28) = 1;
    }
  }
  if (*(char *)(sb0 + 0x2C) == '\x01') {
    iVar3 = sub_DllBattleVideoPlayer_00000228();
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(sb0 + 0x28);
    }
    if (iVar3 != 0 && iVar1 != 2) {
      iVar1 = *(int *)(sb0 + 0x4F8);
      if (iVar1 != 0) {
        if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0xc) + 4))(*(int **)(iVar1 + 0xc));
          *(undefined4 *)(iVar1 + 0xc) = 0;
        }
        if (*(int **)(iVar1 + 8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 8) + 4))(*(int **)(iVar1 + 8));
          *(undefined4 *)(iVar1 + 8) = 0;
        }
        iVar1 = *(int *)(sb0 + 0x4F8);
        if (*(int *)(iVar1 + 0x10) != 0) {
          sub_DllBattleVideoPlayer_000003B0(0);
          _ZdlPv();
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        iVar1 = sub_DllBattleVideoPlayer_00001CAC(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(sb0 + 0x24) != 0x19) {
          return 0;
        }
      }
      **(undefined1 **)(sb0 + 0x0) = 1;
      return 3;
    }
  }
  else {
    iVar1 = *(int *)(sb0 + 0x10) * 8;
    pcVar4 = (code *)(iVar1 + 0xf3ec);
    uVar2 = *(uint *)(iVar1 + 0xf3f0);
    bVar6 = (uVar2 & 1) == 0;
    if (bVar6) {
      pcVar4 = *(code **)pcVar4;
    }
    if (!bVar6) {
      pcVar4 = *(code **)(*(int *)(param_1 + ((int)uVar2 >> 1)) + *(int *)pcVar4);
    }
    iVar1 = (*pcVar4)();
    *(int *)(sb0 + 0x10) = iVar1;
    if (iVar1 == 0x19) {
      return 3;
    }
    if (iVar1 == 0x15) {
      return 1;
    }
    if (iVar1 == 0x17) {
      return 2;
    }
    if (puVar5 != (undefined4 *)0x0) {
      sub_DllBattleVideoPlayer_0000CD28(*puVar5);
    }
  } }
  return 0;
}

