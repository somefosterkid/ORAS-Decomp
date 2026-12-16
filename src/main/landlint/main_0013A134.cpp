//! 0x0013A134 sub_main_0013A134
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/Unk_sub_main_0013A134_Arg0.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_00168DCC.h"
extern "C" void sub_main_0013A134(Unk_sub_main_0013A134_Arg0 *param_1) {
  param_1->m_d = 0;
  sub_main_00168DCC((u8 *)param_1);
  if ((param_1->m_d == '\0') && (param_1->m_c != '\0')) {
    return;
  }
  sub_0014EA9C(0, 0, 0);
  return;
}

