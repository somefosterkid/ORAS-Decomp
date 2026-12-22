//! DllBattle:0x000C67D4 sub_DllBattle_000C67D4
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/BtlRewardCalc.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllBattle_000C67D4(u32 param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3)
{
  u16 uVar1;
  u32 uVar2;
  Unk_DllBattle_PokeParam *pUVar3;
  int iVar4;
  
  uVar2 = sub_DllBattle_00071668(3);
  if (uVar2 == param_3) {
    pUVar3 = sub_DllBattle_00058C4C(param_2,param_3);
    iVar4 = sub_DllBattle_0007399C(pUVar3);
    if (iVar4 != 0) {
      uVar1 = sub_DllBattle_00071668(0x12);
      iVar4 = sub_DllBattle_00000838(uVar1);
      if (iVar4 == 1) {
        sub_DllBattle_00050DC0(0x36,0x1800);
        sub_DllBattle_0006B618(0x54,1);
        return;
      }
    }
  }
  return;
}

