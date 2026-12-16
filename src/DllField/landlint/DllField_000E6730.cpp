//! DllField:0x000E6730 sub_DllField_000E6730
#include "types.h"
#include "DllField/Unk_sub_DllField_000E6730_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllField_000E6730(Unk_sub_DllField_000E6730_Arg0 *param_1) {
  return param_1->m_24 == '\x06';
}

