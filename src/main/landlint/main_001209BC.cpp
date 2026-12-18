//! 0x001209BC sub_main_001209BC
#include "types.h"
#include "main/Unk_sub_main_001209BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001209BC(Unk_sub_main_001209BC_Arg0 *param_1) {
  { u32 *at_0 = (u32 *)&param_1->m_20; *at_0 = 0; }
  param_1->m_24 = 0;
  return;
}

