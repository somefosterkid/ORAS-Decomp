//! 0x001C2524 sub_main_001C2524
#include "types.h"
#include "main/Unk_sub_main_001C2524_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001C2524(Unk_sub_main_001C2524_Arg0 *param_1, u32 param_2, u32 param_3) {
  param_1->m_4 = param_2;
  param_1->m_0 = param_3;
  param_1->m_26 = param_1->m_26 | 8;
  return;
}

