//@flags: O2
//! DllBattleVideoPlayer:0x0000B120 sub_DllBattleVideoPlayer_0000B120
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000218(...);
extern "C" int sub_DllBattleVideoPlayer_000004C8(...);
extern "C" undefined1 sub_DllBattleVideoPlayer_00007D58(...);
extern "C" undefined4 sub_DllBattleVideoPlayer_0000B120(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x4f8);
  iVar2 = sub_DllBattleVideoPlayer_000004C8(*(undefined4 *)(*piVar4 + 8),0,piVar4[6]);
  if (iVar2 == 0) {
    uVar3 = 0xb;
  }
  else {
    switch(piVar4[5]) {
    case 0:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      sub_DllBattleVideoPlayer_00000218(0, 0, 0);
      uVar3 = 4;
      break;
    case 1:
    case 3:
      iVar2 = *(int *)(param_1 + 0x4f8);
      *(int *)(iVar2 + 0x14) = piVar4[5];
      *(undefined4 *)(iVar2 + 0x24) = 0;
      return 10;
    default:
      iVar2 = *(int *)(param_1 + 0x4f8);
      *(undefined4 *)(iVar2 + 0x24) = 0;
      uVar1 = sub_DllBattleVideoPlayer_00007D58(param_1,*(undefined1 *)(param_1 + 0x32));
      *(undefined1 *)(iVar2 + 0x28) = uVar1;
      return 0x11;
    }
  }
  return uVar3;
}

