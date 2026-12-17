//@flags: thumb
//! 0x00103818 sub_main_00103818
#include "types.h"
#include "main/Unk_sub_main_00103818_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00103818(Unk_sub_main_00103818_Arg0 *param_1) {
  return param_1->m_4;
}

