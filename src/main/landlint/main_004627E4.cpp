//! 0x004627E4 sub_main_004627E4
#include "types.h"
#include "main/Unk_sub_main_004627E4_Arg0_0.h"
#include "main/Unk_sub_main_004627E4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_0011F074.h"
extern "C" void sub_main_004627E4(Unk_sub_main_004627E4_Arg0 *param_1, u8 param_2) {
  if (param_1->m_0 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  param_1->m_0->m_4 = param_2;
  return;
}

