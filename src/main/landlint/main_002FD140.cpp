//! 0x002FD140 sub_main_002FD140
#include "types.h"
#include "main/sub_main_00183FA0.h"
#include "main/Unk_sub_main_002FD140_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_main_002FD140(Unk_sub_main_002FD140_Arg0 *param_1, u32 param_2, int param_3) {
  int param_3_c = param_3;
  if (0 < param_3_c) {
    if ((u32)(param_1->m_4 + param_3_c) <= param_1->m_8) {
      sub_main_00183FA0(param_1->m_4,param_2,param_3_c);
      param_1->m_4 = param_1->m_4 + param_3_c;
      return param_3_c;
    }
    param_1->m_c = 1;
  }
  return -1;
}

