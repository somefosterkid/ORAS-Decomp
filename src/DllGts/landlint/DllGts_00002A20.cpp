//! DllGts:0x00002A20 sub_DllGts_00002A20
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00002A20_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllGts_00002A20(Unk_sub_DllGts_00002A20_Arg0 *param_1) {
  { u32 *at_0 = (u32 *)&param_1->m_8; *at_0 = 0; }
  param_1->m_c = 0;
  return;
}

