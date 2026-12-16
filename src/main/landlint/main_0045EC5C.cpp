//! 0x0045EC5C sub_main_0045EC5C
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "main/Unk_sub_main_0045EC5C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0045EC5C(Unk_sub_main_0045EC5C_Arg0 *param_1) {
  Unk_sub_main_0045EC5C_Arg0 *param_1_c = param_1;
  sub_main_003016E0(&param_1_c->m_4,0x400);
  param_1_c->m_60 = 0x53554245;
  param_1_c->m_c4 = 0x53554245;
  param_1_c->m_1b0 = 0x53554245;
  param_1_c->m_29c = 0x53554245;
  param_1_c->m_2f8 = 0x53554245;
  return;
}

