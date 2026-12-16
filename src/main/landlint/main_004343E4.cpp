//! 0x004343E4 sub_main_004343E4
#include "types.h"
#include "main/Unk_sub_main_004343E4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004343E4(Unk_sub_main_004343E4_Arg0 *param_1, u32 param_2) {
  param_1->m_1380 = param_2;
  return;
}

