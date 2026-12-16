//! 0x004CD2A0 sub_main_004CD2A0
#include "types.h"
#include "main/Unk_sub_main_004CD2A0_Arg0_28.h"
#include "main/Unk_sub_main_004CD2A0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u16 sub_main_004CD2A0(Unk_sub_main_004CD2A0_Arg0 *param_1) {
  return param_1->m_28->m_88;
}

