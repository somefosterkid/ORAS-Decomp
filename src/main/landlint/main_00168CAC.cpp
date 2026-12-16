//! 0x00168CAC sub_main_00168CAC
#include "types.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/Unk_sub_main_00168CAC_Arg0_8.h"
#include "main/Unk_sub_main_00168CAC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_00168CAC(Unk_sub_main_00168CAC_Arg0 *param_1, u32 param_2) {
  Unk_sub_main_00168CAC_Arg0 *param_1_c = param_1;
  sub_main_00168E3C(param_1);
  param_1_c->m_8->m_0 = param_2;
  sub_main_00168DCC(param_1_c);
  return;
}

