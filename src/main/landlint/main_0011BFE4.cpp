//@flags: O2
//! 0x0011BFE4 sub_main_0011BFE4
#include "types.h"
#include "main/Unk_sub_main_0011BFE4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_0011BFE4(Unk_sub_main_0011BFE4_Arg0 *param_1, u32 param_2) {
  return param_1->m_1c + (param_2 & 0xffffff) * 0x5c;
}

