//! 0x0046210C sub_main_0046210C
#include "types.h"
#include "main/Unk_sub_main_0046210C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0046210C(Unk_sub_main_0046210C_Arg0 *param_1, u32 param_2, u16 param_3) {
  if (param_1->m_e == param_2) {
    param_1->m_e = param_3;
  }
  else if (param_1->m_10 == param_2) {
    param_1->m_10 = param_3;
  }
  else if (param_1->m_12 == param_2) {
    param_1->m_12 = param_3;
  }
  else {
    if (!(param_1->m_14 != param_2)) {
      param_1->m_14 = param_3;
    }
    else {
      return 0;
    }
  }
  return 1;
}

