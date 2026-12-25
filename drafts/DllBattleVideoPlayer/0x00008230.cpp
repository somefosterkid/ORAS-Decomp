//@flags: fpreg
//! DllBattleVideoPlayer:0x00008230 sub_DllBattleVideoPlayer_00008230
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_000001B8(int, int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001C0(int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_000001C8(int);
extern "C" int sub_DllBattleVideoPlayer_000006C0(int, int, int, int, int, int, int, int, int, int, int, int, int, int);
#include "DllBattleVideoPlayer/Unk_DllBattleVideoPlayer_this_000013F4.h"
extern "C" void sub_DllBattleVideoPlayer_00008230(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar3_c;
  
  piVar5 = *(int **)(param_1 + 0x4f8);
  iVar1 = sub_DllBattleVideoPlayer_000001B8(0xc,*(undefined4 *)(param_1 + 0x500),1);
  iVar4 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllBattleVideoPlayer_000001C0(*(undefined4 *)(*piVar5 + 8),1);
    uVar2_c = uVar2;
    uVar3 = sub_DllBattleVideoPlayer_000001C8(*(undefined4 *)(*piVar5 + 8));
    uVar3_c = uVar3;
    undefined4 a_4 = uVar2;
    iVar4 = sub_DllBattleVideoPlayer_000006C0(iVar1,*(undefined4 *)(param_1 + 0x58),
                                *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x14),
                                *(undefined4 *)*piVar5,uVar3_c,a_4,0,1,0xa0,0xffffffb0,0,0,0);
  }
  piVar5[4] = iVar4;
  return;
}

