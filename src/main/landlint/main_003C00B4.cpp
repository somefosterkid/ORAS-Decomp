//! 0x003C00B4 sub_main_003C00B4
#include "types.h"
#include "main/Unk_sub_main_003C00B4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_003C00B4(Unk_sub_main_003C00B4_Arg0 *param_1) {
  int iVar1;
  
  if ((param_1->m_140 & 0x100) == 0) {
    iVar1 = 0;
    while (iVar1 < (int)(u32)param_1->m_26) {
        iVar1 = iVar1 + 1;
      }
  }
  return;
}

