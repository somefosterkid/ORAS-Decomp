//@flags: O2
//! 0x004CD104 sub_main_004CD104
#include "types.h"
#include "main/Unk_sub_main_004CD104_Arg3.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004CD104(Unk_main_vtable_005DDA20 *param_1, int param_2, int param_3, Unk_sub_main_004CD104_Arg3 *param_4) {
  param_4->m_4 =
       **(int **)(*(u8 **)(*(u8 **)(param_1->unk_4 + 0x24) + 0x40) + param_2 * 0x38 + 0x34) +
       param_3 * 0xc;
  return;
}

