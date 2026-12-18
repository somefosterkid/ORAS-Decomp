//@flags: O2
//! 0x0054EBE8 sub_main_0054EBE8
#include "types.h"
#include "main/Unk_sub_main_0054EBE8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0054EBE8(Unk_sub_main_0054EBE8_Arg0 *param_1, u32 *param_2, u32 *param_3, u32 param_4) {
  param_1->m_4 = *param_2;
  param_1->m_c = *param_2;
  { u32 *at_2 = (u32 *)&param_1->m_8; *at_2 = *param_3; }
  param_1->m_10 = 0;
  param_1->m_14 = param_4;
  param_1->m_18 = 0;
  return;
}

