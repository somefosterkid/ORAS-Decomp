//! 0x0013679C sub_main_0013679C
#include "types.h"
#include "main/Unk_sub_main_0013679C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0013679C(Unk_sub_main_0013679C_Arg0 *param_1, u32 *param_2) {
  if (param_1->m_170 == 0) {
    param_1->m_16c = param_2;
  }
  else {
    **(u32 * * *)&param_1->m_170 = param_2;
  }
  param_1->m_170 = param_2;
  *param_2 = 0;
  return param_1->m_174;
}

