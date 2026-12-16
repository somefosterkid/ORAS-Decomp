//! DllBattle:0x000C86BC sub_DllBattle_000C86BC
#include "types.h"
#include "proto/sub_DllBattle_0004FB5C.h"
#include "proto/sub_DllBattle_0004FE60.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllBattle_000C86BC(u32 param_1, void *param_2, u32 param_3)
{
  bool bVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u8 auStack_20 [12];
  
  uVar2 = sub_DllBattle_00071668(2);
  bVar1 = sub_DllBattle_000504E4(uVar2 & 0xff,param_3);
  if (!bVar1) {
    uVar2 = sub_DllBattle_00050AB4(param_2,param_3);
    uVar2 = sub_DllBattle_0004FB5C(param_2,uVar2 | 0x100,auStack_20);
    uVar4 = 0;
    while (uVar4 < uVar2) {
        iVar3 = sub_DllBattle_0004FE60(param_2,auStack_20[uVar4]);
        if (iVar3 == 0) {
          sub_DllBattle_0006B618(0x42,1);
          return;
        }
        uVar4 = uVar4 + 1 & 0xff;
    }
  }
  return;
}

