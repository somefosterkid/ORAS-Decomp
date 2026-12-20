//! DllBox:0x0001F514 sub_DllBox_0001F514
#include "types.h"
#include "DllBox/Unk_sub_DllBox_0001F514_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBox_0001F514(Unk_sub_DllBox_0001F514_Arg0 *param_1, int param_2) {
  switch (param_2) {
  case 0:
    param_1->m_88 = 2;
    break;
  case 1:
    param_1->m_88 = 3;
    break;
  case 2:
    param_1->m_88 = 4;
    break;
  case 8:
    param_1->m_88 = 5;
    break;
  }
  return 0;
}
