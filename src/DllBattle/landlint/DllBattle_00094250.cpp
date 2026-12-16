//! DllBattle:0x00094250 sub_DllBattle_00094250
#include "types.h"
#include "DllBattle/sub_DllBattle_00000550.h"
#include "DllBattle/sub_DllBattle_0005BB9C.h"
#include "DllBattle/Unk_sub_DllBattle_00094250_Arg0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllBattle_00094250(Unk_sub_DllBattle_00094250_Arg0 *param_1, Unk_main_vtable_005DE89C *param_2) {
  if (param_1->m_ec != 0) {
    sub_DllBattle_00000550(param_1->m_ec, param_2);
    sub_DllBattle_0005BB9C(param_2);
    return;
  }
  return;
}

