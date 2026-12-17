//! 0x001FBCE8 sub_main_001FBCE8
#include "types.h"
#include "main/sub_main_001FBEA8.h"
#include "main/Unk_sub_main_001FBCE8_Arg0.h"
#include "main/Unk_sub_main_001FBCE8_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern int data_0068A878;
extern "C" void sub_main_001FBCE8(Unk_sub_main_001FBCE8_Arg0 *param_1, Unk_sub_main_001FBCE8_Arg1 *param_2) {
  sub_main_001FBEA8(&data_0068A878,param_1,param_2);
  param_1->m_14 = param_2->m_14;
  param_2->m_14 = 0;
  return;
}

