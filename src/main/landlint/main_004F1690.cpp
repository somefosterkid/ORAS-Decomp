//! 0x004F1690 sub_main_004F1690
#include "types.h"
#include "main/Unk_sub_main_004F1690_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004F1690(Unk_sub_main_004F1690_Arg0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  param_1->m_1c = param_3;
  param_1->m_20 = param_4;
  return;
}

