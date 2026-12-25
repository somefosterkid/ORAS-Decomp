//! DllBattleVideoPlayer:0x00008768 sub_DllBattleVideoPlayer_00008768
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000220(int, int, int, int);
extern "C" int sub_DllBattleVideoPlayer_00000440(...);
extern "C" int sub_DllBattleVideoPlayer_000006D8(int);
extern "C" int sub_DllBattleVideoPlayer_00000700(int, int, int, int, int);
extern code * data_0000F6AC;
extern code * data_000006E4;
extern u8 data_00008878[];
extern "C" void sub_DllBattleVideoPlayer_00008768(u8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (0x17 <= param_2) {
                    /* WARNING: Could not recover jumptable at 0x00000218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_0000F6AC)(0,0,0,param_4);
    return;
  }
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,0xae,1);
  sub_DllBattleVideoPlayer_00000440(*(undefined4 *)(param_1 + 8),0,0xcc);
  sub_DllBattleVideoPlayer_00000700
            (*(undefined4 *)(param_1 + 8),0,0xb1,*(undefined4 *)(data_00008878 + param_2 * 4),0);
  sub_DllBattleVideoPlayer_00000220(*(undefined4 *)(param_1 + 8),0,0x1c,1);
  if (param_2 != 0xd) {
    if ((int)param_2 < 0xd) {
      if ((param_2 == 1 || param_2 == 3) || param_2 == 10) goto LAB_0000884c;
    }
    else if ((param_2 == 0xf || param_2 == 0x12) || param_2 == 0x13) goto LAB_0000884c;
    *(undefined1 *)(param_1 + 0x158) = 0;
    iVar1 = sub_DllBattleVideoPlayer_000006D8(*(undefined4 *)(param_1 + 0x154));
    if (iVar1 != 0) {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar3 = 0;
  } else {
LAB_0000884c:
    *(undefined1 *)(param_1 + 0x158) = 1;
    iVar1 = sub_DllBattleVideoPlayer_000006D8(*(undefined4 *)(param_1 + 0x154));
    if (iVar1 != 0) {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x154);
    uVar3 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000006e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_000006E4)(uVar2,uVar3);
  return;
}

