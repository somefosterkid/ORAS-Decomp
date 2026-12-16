//! 0x004CD208 sub_main_004CD208
#include "types.h"
#include "main/Unk_sub_main_004CD208_Arg2.h"
#include "main/Unk_sub_main_004CD208_Arg0_28_94.h"
#include "main/Unk_sub_main_004CD208_Arg0_28.h"
#include "main/Unk_sub_main_004CD208_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004CD208(Unk_sub_main_004CD208_Arg0 *param_1, int param_2, Unk_sub_main_004CD208_Arg2 *param_3) {
  param_3->m_4 = param_1->m_28->m_94->m_0 + param_2 * 0xc;
  return;
}

