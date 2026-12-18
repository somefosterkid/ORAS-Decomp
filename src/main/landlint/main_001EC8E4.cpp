//! 0x001EC8E4 sub_main_001EC8E4
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/Unk_sub_main_001EC8E4_Arg0_8.h"
#include "main/Unk_sub_main_001EC8E4_Arg0.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_001EC8E4(Unk_sub_main_001EC8E4_Arg0 *param_1, u16 param_2) {
  if (param_1->m_8 == 0) {
    sub_0014EA9C(0, 0, 0);
    return;
  }
  param_1->m_8->m_190 = param_2;
  return;
}

