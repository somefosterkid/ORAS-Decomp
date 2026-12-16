//! DllField:0x000B40C0 sub_DllField_000B40C0
#include "types.h"
#include "DllField/Unk_sub_DllField_000B40C0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllField_000B40C0(Unk_sub_DllField_000B40C0_Arg0 *param_1) {
  return param_1->m_38 == '\0';
}

