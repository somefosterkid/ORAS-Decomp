//! DllBattle:0x000BA1F4 sub_DllBattle_000BA1F4
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/BtlRewardCalc.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000BA1F4(u32 param_1, Unk_DllBattle_ObjOwner *param_2, int param_3)
{
  int iVar1;
  u32 uVar2;
  Unk_DllBattle_PokeParam *pUVar3;
  
  iVar1 = sub_DllBattle_00071668(3);
  if (iVar1 == param_3) {
    uVar2 = sub_DllBattle_00071668(4);
    pUVar3 = sub_DllBattle_00058C4C(param_2,uVar2 & 0xff);
    iVar1 = sub_DllBattle_0007399C(pUVar3);
    if (iVar1 != 0) {
      iVar1 = sub_DllBattle_00071668(0x31);
      sub_DllBattle_0006B618(0x31,iVar1 << 1);
      return;
    }
  }
  return;
}

