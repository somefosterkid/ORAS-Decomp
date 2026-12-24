//! DllBattle:0x000B3BBC sub_DllBattle_000B3BBC
#include "types.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_000508A8.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_00050884.h"
extern "C" int sub_DllBattle_000508A8(Unk_000508A8 *);

#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
//! DllBattle:0x000B3BBC sub_DllBattle_000B3BBC
extern "C" void sub_DllBattle_000B3BBC(Unk_000508A8 *param_1, Unk_DllBattle_BtlSetup *param_2, u32 param_3)
{
  u32 param_3_c = param_3;
  Unk_DllBattle_PokeParam* t;
  u32 uVar2;
  u32 n;
  
  uVar2 = sub_DllBattle_00071668(2);
  if ((uVar2 == param_3_c) && (uVar2 = sub_DllBattle_00071668(0x2f), (uVar2 & 2) != 0)) {
    Unk_DllBattle_BtlSetup * param_2_t78 = param_2;
    t = sub_DllBattle_00058C4C((Unk_DllBattle_ObjOwner *)param_2_t78,param_3);
    n = t->GetMoveCount();
    for (uVar2 = 0; uVar2 < n; uVar2 = uVar2 + 1) {
        if (sub_DllBattle_00056714(t,uVar2 & 0xff) == 0) {
          if ((uVar2 & 0xff) == 4) {
            return;
          }
          Unk_000508A8 * param_1_t65 = param_1;
          sub_DllBattle_000508A8(param_1_t65);
          sub_DllBattle_00050884(param_2,0,param_3_c);
          return;
        }
    }
  }
  return;
}

