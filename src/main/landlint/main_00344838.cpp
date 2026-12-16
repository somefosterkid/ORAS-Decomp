//! 0x00344838 sub_main_00344838
#include "types.h"
#include "main/sub_main_00361A10.h"
#include "main/Unk_sub_main_00344838_Arg0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00344838(Unk_sub_main_00344838_Arg0 *param_1, Unk_main_vtable_005DE89C *param_2) {
  sub_main_00361A10(param_1->m_5c,0,0x17,param_2);
  sub_main_00361A10(param_1->m_5c,0,0x44,param_2);
  sub_main_00361A10(param_1->m_5c,0,7,param_2);
  sub_main_00361A10(param_1->m_5c,0,0x30,param_2);
  return;
}

