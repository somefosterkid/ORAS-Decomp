//! 0x0017848C sub_main_0017848C
#include "types.h"
#include "main/Unk_sub_main_0017848C_sb0.h"
#include "main/Unk_sub_main_0017848C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_0017848C(Unk_sub_main_0017848C_Arg0 *param_1, u8 param_2) {
  Unk_sub_main_0017848C_Arg0 *param_1_c = param_1;
  char cVar1;
  
  {
    Unk_sub_main_0017848C_sb0 *sb0 = &param_1_c->m_24;
    cVar1 = sb0->m_14;
  sb0->m_14 = param_2;
  }
  return (int)cVar1;
}

