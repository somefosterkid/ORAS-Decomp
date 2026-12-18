//! 0x002C6BB0 sub_main_002C6BB0
#include "types.h"
#include "main/Unk_sub_main_002C6BB0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_002C6BB0(Unk_sub_main_002C6BB0_Arg0 *param_1, u32 param_2, u32 param_3) {
  param_1->m_4 = 0x7d;
  param_1->m_5 = 1;
  u32 const &c0 = 0; param_1->m_8 = c0;
  param_1->m_6 = 2;
  param_1->m_c = param_2;
  param_1->m_10 = param_3;
  return 0;
}

