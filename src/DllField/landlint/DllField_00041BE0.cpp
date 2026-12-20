//! DllField:0x00041BE0 sub_DllField_00041BE0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllField_00041BE0(Unk_DllField_vtable_00109150 *param_1) {
  return param_1->m_24 == '\0';
}

