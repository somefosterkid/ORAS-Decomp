//@flags: O1
//! 0x00349FC8 sub_main_00349FC8
#include "types.h"
#include "main/Unk_sub_main_00349FC8_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x00349FC8 sub_main_00349FC8
extern "C" void sub_main_00349FC8(float param_1, Unk_sub_main_00349FC8_Arg1 *param_2) {
  float fVar1;
  float param_1_c = param_1;
  
  if (param_2->m_a0 == '\0') {
    fVar1 = param_2->m_94;
    if ((fVar1 > param_1_c) || (fVar1 = param_2->m_98, fVar1 < param_1_c)) {
      param_2->m_c4 = fVar1;
      return;
    }
  }
  param_2->m_c4 = param_1_c;
  return;
}

