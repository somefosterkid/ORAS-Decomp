//! 0x001F3908 sub_main_001F3908
#include "types.h"
#include "main/Unk_sub_main_001F3908_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001F3908(Unk_sub_main_001F3908_Arg0 *param_1, u32 param_2) {
  param_1->m_4 = 0;
  param_1->m_11 = 0;
  param_1->m_12 = 0;
  param_1->m_c = 0;
  param_1->m_10 = 3;
  param_1->m_13 = 8;
  param_1->m_14 = 0;
  param_1->m_0 = param_2;
  param_1->m_8 = 0;
  return;
}

