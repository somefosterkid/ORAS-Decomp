//! DllBattle:0x0004EAB4 sub_DllBattle_0004EAB4
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0004EAB4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBattle_0004EAB4(Unk_sub_DllBattle_0004EAB4_Arg0 *param_1) {
  return (param_1->m_1b & 0x40) >> 6;
}

