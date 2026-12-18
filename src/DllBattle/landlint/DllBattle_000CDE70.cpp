//! DllBattle:0x000CDE70 sub_DllBattle_000CDE70
#include "types.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_000511D8.h"

#include "DllBattle/sub_DllBattle_0006D88C.h"

#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" void sub_DllBattle_000CDE70(u32 param_1, void * param_2, u32 param_3, int *param_4)
{
  u32 uVar1;
  u8 uVar2;
  u8 uVar2_c;
  u32 *puVar3;
  
  if (*param_4 != 0) {
    uVar2 = sub_DllBattle_00071668(2);
    uVar2_c = uVar2;
    puVar3 = (u32 *)sub_DllBattle_0006FCC0(param_2,3,param_3);
    uVar1 = 0x38FU;
    *puVar3 = *puVar3 | 0x800000;
    sub_DllBattle_00051210(puVar3 + 1,2,uVar1);
    sub_DllBattle_000511D8(puVar3 + 1,uVar2_c);
    sub_DllBattle_000511D8(puVar3 + 1,param_4[1]);
    sub_DllBattle_0006D88C(param_2,puVar3);
    *param_4 = 0;
  }
  return;
}

