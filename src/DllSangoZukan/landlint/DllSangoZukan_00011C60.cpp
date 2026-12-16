//! DllSangoZukan:0x00011C60 sub_DllSangoZukan_00011C60
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00011C60_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllSangoZukan_00011C60(Unk_sub_DllSangoZukan_00011C60_Arg0 *param_1, int param_2) {
  if (param_2 == 0) {
    param_2 = param_1->m_2c;
  }
  param_1->m_28 = param_2;
  return;
}

