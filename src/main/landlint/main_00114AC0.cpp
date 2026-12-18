//! 0x00114AC0 sub_main_00114AC0
#include "types.h"
#include "main/Unk_sub_main_00114AC0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00114AC0(Unk_sub_main_00114AC0_Arg0 *param_1) {
  { u32 *at_0 = (u32 *)&param_1->m_20; *at_0 = 0; }
  param_1->m_24 = 0;
  return;
}

