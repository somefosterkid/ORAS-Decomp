//! 0x0033CEF8 sub_main_0033CEF8
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "Unk_main_vtable_005DF560.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "main/sub_main_00361A10.h"
extern "C" void sub_main_0033CEF8(Unk_main_vtable_005DCC80 *param_1, int param_2, Unk_main_vtable_005DF560 *param_3)
{
  u32 id;
  
  if (param_2 == 0x25) {
    id = 0xe8;
  }
  else {
    if (param_2 != 0x26) {
      sub_0014EA9C(0, 0, 0);
      return;
    }
    id = 0xf1;
  }
  sub_main_00361A10(param_1->m_target5C,0,id,param_3);
  return;
}

