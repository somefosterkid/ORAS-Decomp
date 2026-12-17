//@flags: thumb
//! 0x00104C8A sub_main_00104C8A
#include "types.h"
#include "main/Unk_sub_main_00104C8A_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 sub_main_00104C8A(Unk_sub_main_00104C8A_Arg0 *param_1) {
  return param_1->m_11;
}

