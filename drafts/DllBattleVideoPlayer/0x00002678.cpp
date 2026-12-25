//! DllBattleVideoPlayer:0x00002678 sub_DllBattleVideoPlayer_00002678
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleVideoPlayer_000003D8(int);
extern "C" int sub_DllBattleVideoPlayer_00000410(int);
extern "C" int sub_DllBattleVideoPlayer_00000418(...);
extern "C" int sub_DllBattleVideoPlayer_00000420(...);
extern "C" int sub_DllBattleVideoPlayer_00000428(int);
extern "C" uint sub_DllBattleVideoPlayer_00000430(int, int);
extern "C" int sub_DllBattleVideoPlayer_00000438(int);
extern "C" void sub_DllBattleVideoPlayer_00002548(int param_1);
extern "C" bool sub_DllBattleVideoPlayer_00002678(int param_1,Unk_main_vtable_005E1930 *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  { int sb0 = param_1 + 0x10; piVar4 = *(int **)(*(int *)(sb0 + 0x4) + 0x1c);
  if (!(param_2 == (Unk_main_vtable_005E1930 *)0x0)) {
    sub_DllBattleVideoPlayer_00000410(*(undefined4 *)(param_1 + 0x4D4));
    sub_DllBattleVideoPlayer_00000418(*(undefined4 *)(param_1 + 0x4D4),piVar4[5]);
  } else {
    iVar2 = sub_DllBattleVideoPlayer_00000420(*piVar4 + 0x3994,*(undefined4 *)(param_1 + 0x500));
    sub_DllBattleVideoPlayer_00000418(*(undefined4 *)(param_1 + 0x4D4),iVar2);
    if (iVar2 != 0) {
      sub_DllBattleVideoPlayer_000003D8(iVar2);
      _ZdlPv();
    }
  }
  sub_DllBattleVideoPlayer_00000428(*(undefined4 *)(param_1 + 0x4D4));
  uVar1 = sub_DllBattleVideoPlayer_00000430(*(undefined4 *)(param_1 + 0x4D4),1);
  iVar2 = sub_DllBattleVideoPlayer_00000438(*(undefined4 *)(sb0 + 0x60)); }
  uVar3 = (uint)*(byte *)(iVar2 + 0x205);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  else if (uVar3 == 1) {
    uVar3 = 2;
  }
  else if (uVar3 == 2) {
    uVar3 = 3;
  }
  else if (uVar3 != 3) {
    uVar3 = 0;
  }
  if (uVar3 <= uVar1) {
    sub_DllBattleVideoPlayer_00002548(param_1);
  }
  return uVar3 <= uVar1;
}

