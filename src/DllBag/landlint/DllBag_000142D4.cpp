//! DllBag:0x000142D4 sub_DllBag_000142D4
#include "types.h"
#include "DllBag/Unk_sub_DllBag_000142D4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBag_000142D4(Unk_sub_DllBag_000142D4_Arg0 *param_1, int param_2) {
  switch (param_2) {
  case 0:
    param_1->m_88 = 2;
    break;
  case 1:
    param_1->m_88 = 3;
    break;
  case 0x16:
    param_1->m_88 = 4;
    break;
  case 0x17:
    param_1->m_88 = 5;
    break;
  }
  return 0;
}

