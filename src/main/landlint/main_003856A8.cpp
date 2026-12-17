//! 0x003856A8 sub_main_003856A8
#include "types.h"
#include "main/Unk_sub_main_003856A8_Arg0_8.h"
#include "main/Unk_sub_main_003856A8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_003856A8(Unk_sub_main_003856A8_Arg0 *param_1, u32 param_2, u32 param_3, int param_4, u32 param_5, int param_6, int param_7) {
  if (param_1->m_c == 0) {
    if (param_4 != 0x2c0 || param_6 != 0) {
      return 0;
    }
    if ((param_1->m_4 | 0x80000000) != param_3) {
      return 0;
    }
    param_1->m_c = 1;
  }
  else {
    if (param_6 == 1) {
      param_1->m_8->m_c = param_3;
    }
    else if (param_6 == 2) {
      param_1->m_8->m_8 = param_3;
    }
    else if (param_6 == 3) {
      param_1->m_8->m_4 = param_3;
    }
    else if (param_6 == 4) {
      param_1->m_8->m_0 = param_3;
    }
    if (param_1->m_c != 1) {
      return 0;
    }
  }
  if (!(param_6 != param_7 + -1)) {
    param_1->m_c = 0;
    return 1;
  }
  else {
    return 0;
  }
}

