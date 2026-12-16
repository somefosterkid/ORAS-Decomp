//! 0x001351BC sub_main_001351BC
#include "types.h"
#include "main/sub_main_00133150.h"
#include "main/Unk_sub_main_001351BC_Arg0.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_00152C50(int param_1);
extern "C" void sub_main_001351BC(Unk_sub_main_001351BC_Arg0 *param_1, u32 param_2) {
  Unk_sub_main_001351BC_Arg0 *param_1_c = param_1;
  u32 uVar1;
  
  param_1_c->m_4 = param_2;
  uVar1 = sub_main_00152C50(param_2);
  param_1_c->m_10c = uVar1;
  sub_main_00133150((Unk_sub_00133150_Arg0 *)&param_1_c->m_110);
  return;
}

