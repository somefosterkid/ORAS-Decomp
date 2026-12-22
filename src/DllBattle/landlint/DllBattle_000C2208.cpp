//! DllBattle:0x000C2208 sub_DllBattle_000C2208
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000C2208(u32 param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3)
{
  u8 cVar1;
  bool bVar2;
  u32 uVar3;
  Unk_DllBattle_PokeParam *t;
  
  uVar3 = sub_DllBattle_00071668(2);
  if (uVar3 == param_3) {
    t = sub_DllBattle_00058C4C(param_2,param_3);
    cVar1 = sub_DllBattle_00071668(0x23);
    if (cVar1 == '\x02') {
      sub_DllBattle_0006B618(0x23,0);
      return;
    }
    bVar2 = sub_DllBattle_0005BCEC(t,2);
    if (!bVar2) {
      sub_DllBattle_0006B618(0x23,0x1f);
      return;
    }
  }
  return;
}

