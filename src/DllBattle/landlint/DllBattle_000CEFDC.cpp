//! DllBattle:0x000CEFDC sub_DllBattle_000CEFDC
#include "types.h"
#include "DllBattle/sub_DllBattle_0006B568.h"
#include "DllBattle/sub_DllBattle_0006D7CC.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllBattle_000CEFDC(u32 param_1,Unk_DllBattle_PokeParam *param_2,u32 param_3,int param_4)
{
  int iVar1;
  
  iVar1 = sub_DllBattle_0006B568(param_2,param_3,0xb,param_4);
  if (iVar1 != 0) {
    sub_DllBattle_0006D7CC(param_2,param_3,1,1);
    return;
  }
  return;
}

