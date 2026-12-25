//@flags: fpregO2
//! DllBattleVideoPlayer:0x00008AA8 sub_DllBattleVideoPlayer_00008AA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoPlayer_00000218(int, int);
extern "C" undefined4 sub_DllBattleVideoPlayer_00008AA8(int param_1,int param_2)
{
  int param_1_c = param_1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1_c + 400);
  if (uVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar3 & 1;
    iVar2 = 0;
    if (uVar1 != 0) {
      do {
        if (*(int *)(param_1_c + iVar2 * 0x14 + 0x98) == param_2) {
          return *(undefined4 *)(param_1_c + iVar2 * 0x14 + 0x8c);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uVar1);
    }
  }
  while( true ) {
    if (uVar3 <= uVar1) {
      sub_DllBattleVideoPlayer_00000218(0,0);
      return *(undefined4 *)(param_1_c + 0x8c);
    }
    iVar2 = param_1_c + uVar1 * 0x14;
    if (*(int *)(iVar2 + 0x98) == param_2) break;
    if (*(int *)(iVar2 + 0xac) == param_2) {
      return *(undefined4 *)(param_1_c + uVar1 * 0x14 + 0xa0);
    }
    uVar1 = uVar1 + 2;
  }
  return *(undefined4 *)(param_1_c + uVar1 * 0x14 + 0x8c);
}

