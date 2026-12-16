//! DllBattle:0x000CD294 sub_DllBattle_000CD294
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_000A7498.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" void sub_DllBattle_000CD294(u32 param_1, u32 param_2, int param_3)
{
  u16 uVar1;
  int iVar2;
  u32 uVar3;
  
  iVar2 = sub_DllBattle_00071668(3);
  if (iVar2 == param_3) {
    uVar1 = sub_DllBattle_00071668(0x12);
    iVar2 = sub_DllBattle_00000838(uVar1);
    if (iVar2 == 1) {
      uVar3 = sub_DllBattle_00071668(0x34);
      uVar3 = sub_DllBattle_000A7498(uVar3,0x1800);
      sub_DllBattle_0006B618(0x34,uVar3);
      return;
    }
  }
  return;
}

