//! 0x0040B3D4 sub_main_0040B3D4
#include "types.h"
#include "main/sub_main_0040B3DC.h"
#include "main/Unk_sub_main_0040B3D4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

// the function after this one (a tail call the linker made a NOP)

extern "C" void sub_main_0040B3D4(Unk_sub_main_0040B3D4_Arg0 *param_1, u32 param_2) {
  int tmp_ld = param_1->m_68;
  tmp_ld = (param_2 & 0x1f) << 7 | tmp_ld & 0xfffff07f;
  sub_main_0040B3DC(&param_1->m_38);
}

