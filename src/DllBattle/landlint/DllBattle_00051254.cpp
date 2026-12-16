//! DllBattle:0x00051254 sub_DllBattle_00051254
#include "types.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllBattle_00051254(Unk_DllBattle_PokeParam *param_1)
{
  Unk_DllBattle_PokeParam *param_1_c = param_1;
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = sub_DllBattle_0007A934(param_1_c,0xd);
  uVar2 = sub_DllBattle_0007A934(param_1_c,0xe);
  return uVar1 == uVar2;
}

