//! DllShinkaDemo:0x00001044 sub_DllShinkaDemo_00001044
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042D8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllShinkaDemo_00001044(Unk_DllShinkaDemo_vtable_000042D8 *param_1) {
  return param_1->m_83 == '\0';
}

