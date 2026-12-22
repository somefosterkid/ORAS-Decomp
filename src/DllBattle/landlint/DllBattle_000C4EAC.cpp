//! DllBattle:0x000C4EAC sub_DllBattle_000C4EAC
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000C4EAC(u32 param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3)
{
  u32 uVar1;
  Unk_DllBattle_PokeParam *pUVar2;
  Unk_DllBattle_PokeParam *pUVar3;
  Unk_DllBattle_PokeParam *pUVar3_c;
  u32 uVar4;
  
  uVar1 = sub_DllBattle_00071668(3);
  if (uVar1 == param_3) {
    uVar1 = sub_DllBattle_00071668(4);
    pUVar2 = sub_DllBattle_00058C4C(param_2,uVar1 & 0xff);
    pUVar3 = sub_DllBattle_00058C4C(param_2,param_3);
    pUVar3_c = pUVar3;
    uVar1 = sub_DllBattle_0007A934(pUVar2,0xd);
    uVar4 = sub_DllBattle_0007A934(pUVar3_c,0xd);
    if ((int)(uVar1 - uVar4) <= 0) {
      sub_DllBattle_0006B618(0x41,1);
      return;
    }
  }
  return;
}

