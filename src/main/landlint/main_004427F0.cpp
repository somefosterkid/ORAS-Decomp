//! 0x004427F0 sub_main_004427F0
#include "types.h"
#include "main/Unk_sub_main_004427F0_Arg0_C.h"
#include "main/Unk_sub_main_004427F0_Arg0_20.h"
#include "main/Unk_sub_main_004427F0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004427F0(Unk_sub_main_004427F0_Arg0 *param_1) {
  if (param_1->m_4 != '\0') {
    if (param_1->m_c != 0) {
      (**(code **)((param_1->m_c->m_0 + 4)))(param_1->m_c);
      param_1->m_c = 0;
    }
    if (param_1->m_20 != 0) {
      (**(code **)((param_1->m_20->m_0 + 4)))(param_1->m_20);
      param_1->m_20 = 0;
    }
    param_1->m_4 = 0;
    param_1->m_5 = 0;
  }
  return;
}

