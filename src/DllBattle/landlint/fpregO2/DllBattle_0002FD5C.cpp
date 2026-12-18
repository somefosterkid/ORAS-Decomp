//@flags: fpregO2
//! DllBattle:0x0002FD5C sub_DllBattle_0002FD5C
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "BattleTeamLink.h"
extern "C" u32 sub_DllBattle_0006257C(u32 param_1, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, u32 param_5, u32 param_6);
extern "C" void sub_DllBattle_0002FD5C(u32 param_1, Unk_main_vtable_005DF560 *param_2, Unk_main_vtable_005DF560 *param_3, Unk_main_vtable_005DF560 *param_4, u32 param_5)
{
  if (param_4 != (Unk_main_vtable_005DF560 *)0x43) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  sub_DllBattle_0006257C(param_1,param_2,param_3,param_4,param_5,7);
  return;
}

