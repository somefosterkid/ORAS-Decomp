//@flags: O2
//! 0x00347D0C sub_main_00347D0C
#include "types.h"
#include "main/Unk_sub_main_00347D0C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00347D0C(Unk_sub_main_00347D0C_Arg0 *param_1, u32 param_2, u32 param_3, u16 param_4) {
  param_1->m_15 = 0;
  param_1->m_14 = 0;
  param_1->m_17 = 0;
  param_1->m_12 = 0xff;
  param_1->m_c = 0;
  param_1->m_4 = param_2;
  { u8 *at_6 = (u8 *)&param_1->m_13; *at_6 = 1; }
  param_1->m_e = param_4;
  param_1->m_16 = 1;
  return;
}

