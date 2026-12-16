//! 0x004C4658 sub_main_004C4658
#include "types.h"
#include "main/Unk_sub_main_004C4658_Arg0_8.h"
#include "main/Unk_sub_main_004C4658_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 sub_main_004C4658(Unk_sub_main_004C4658_Arg0 *param_1) {
  return param_1->m_8->m_14;
}

