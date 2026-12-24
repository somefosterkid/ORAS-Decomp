//! 0x004CA298 sub_main_004CA298
#include "types.h"
#include "main/Unk_main_struct_004CA298.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 *sub_main_004CA298(Unk_main_struct_004CA298 *param_1, u32 param_2) {
  u8 *entry = param_1->m_8 + (u16)param_2 * 0x278;
  return entry + 4;
}

