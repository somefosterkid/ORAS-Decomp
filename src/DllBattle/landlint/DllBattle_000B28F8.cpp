//! DllBattle:0x000B28F8 sub_DllBattle_000B28F8
#include "types.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_000508A8.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_00050884.h"
extern "C" int sub_DllBattle_000508A8(Unk_000508A8*);

#include "DllBattle/sub_DllBattle_00058C4C.h"
//! DllBattle:0x000B28F8 sub_DllBattle_000B28F8
extern "C" void sub_DllBattle_000B28F8(Unk_000508A8 *param_1, Unk_DllBattle_BtlSetup *param_2, u32 param_3)
{
  u32 param_3_c60 = param_3;
  Unk_DllBattle_BtlSetup*param_2_c2 = param_2;
  Unk_DllBattle_BtlSetup *param_2_c = param_2_c2;
  Unk_000508A8* param_1_c9 ;
  param_1_c9 = param_1;
  u32 uVar3;
  u32 n;
  Unk_DllBattle_PokeParam *t;
  u32 uVar2;
  
  
  Unk_DllBattle_BtlSetup * param_2_c_t85 = param_2_c;
  
  
  t = sub_DllBattle_00058C4C((Unk_DllBattle_ObjOwner *)param_2_c_t85,param_3_c60);
  
  n = t->GetMoveCount();
  for (uVar3 = 0; uVar3 < n; uVar3 = uVar3 + 1) {
      uVar2 = sub_DllBattle_00056714(t,uVar3 & 0xff);
      if (uVar2 == 0) {
        if ((uVar3 & 0xff) == 4) {
          return;
        }
        sub_DllBattle_000508A8(param_1_c9);
        sub_DllBattle_00050884(param_2_c,0,param_3_c60);
        return;
      }
  }
  return;
}

