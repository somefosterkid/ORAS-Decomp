//! 0x00178328 sub_main_00178328
#include "types.h"
#include "main/Unk_sub_main_00178328_sb0.h"
#include "main/Unk_sub_main_00178328_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u16 sub_main_00178328(Unk_sub_main_00178328_Arg0 *param_1, u16 param_2) {
  Unk_sub_main_00178328_Arg0 *param_1_c = param_1;
  u16 uVar1;
  
  {
    Unk_sub_main_00178328_sb0 *sb0 = &param_1_c->m_24;
    uVar1 = sb0->m_10;
  sb0->m_10 = param_2;
  }
  return uVar1;
}

