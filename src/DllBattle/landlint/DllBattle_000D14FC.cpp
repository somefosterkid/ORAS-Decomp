//! DllBattle:0x000D14FC sub_DllBattle_000D14FC
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D14FC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBattle_000D14FC(Unk_sub_DllBattle_000D14FC_Arg0 *param_1) {
  return (param_1->m_81c & 4) >> 2;
}

