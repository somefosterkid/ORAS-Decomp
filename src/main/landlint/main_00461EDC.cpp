//! 0x00461EDC sub_main_00461EDC
#include "types.h"
#include "Unk_main_vtable_005E0AF4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00461EDC(Unk_main_vtable_005E0AF4 *param_1, u16 param_2) {
  if (param_1->m_e == 0) {
    param_1->m_e = param_2;
  }
  else if (param_1->m_10 == 0) {
    param_1->m_10 = param_2;
  }
  else if (param_1->m_12 == 0) {
    param_1->m_12 = param_2;
  }
  else {
    if (!(param_1->m_14 != 0)) {
      param_1->m_14 = param_2;
    }
    else {
      return 0;
    }
  }
  return 1;
}

