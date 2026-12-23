//! DllBattle:0x000BAB30 sub_DllBattle_000BAB30
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000BAB30(u32 param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3)
{
  u32 uVar1;
  Unk_DllBattle_PokeParam *pUVar2;
  Unk_DllBattle_PokeParam *pUVar2_c;
  Unk_DllBattle_PokeParam *pUVar3;
  u32 uVar4;
  int iVar5;
  
  uVar1 = sub_DllBattle_00071668(3);
  if (uVar1 == param_3) {
    pUVar2 = sub_DllBattle_00058C4C(param_2,param_3);
    pUVar2_c = pUVar2;
    uVar1 = sub_DllBattle_00071668(4);
    pUVar3 = sub_DllBattle_00058C4C(param_2,uVar1 & 0xff);
    uVar1 = sub_DllBattle_0007A934(pUVar3,0xd);
    uVar4 = sub_DllBattle_0007A934(pUVar2_c,0xd);
    iVar5 = uVar1 - uVar4;
    if (iVar5 < 0) {
      iVar5 = 1;
    }
    sub_DllBattle_0006B618(0x38,iVar5);
    return;
  }
  return;
}

