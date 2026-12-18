//! 0x00440524 sub_main_00440524
#include "types.h"
#include "main/Unk_sub_main_00440524_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00440524(Unk_sub_main_00440524_Arg0 *param_1, int param_2) {
  if (param_1->m_38 == param_2) {
    param_1->m_38 = 0;
  }
  else if (param_1->m_3c == param_2) {
    param_1->m_3c = 0;
  }
  else if (param_1->m_40 == param_2) {
    param_1->m_40 = 0;
  }
  else {
    if (!(param_1->m_44 != param_2)) {
      param_1->m_44 = 0;
    }
    else {
      return 0;
    }
  }
  return 1;
}

