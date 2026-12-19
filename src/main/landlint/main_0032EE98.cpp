//! 0x0032EE98 sub_main_0032EE98
#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_main_0032EE98(Unk_main_vtable_005DC398 *param_1) {
  return param_1->m_c != 0;
}

