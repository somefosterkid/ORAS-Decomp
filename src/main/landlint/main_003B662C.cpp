//! 0x003B662C sub_main_003B662C
#include "types.h"
#include "main/Unk_main_struct_001D6CD8_A2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_003B3BFC.h"
extern "C" void sub_main_003B662C(Unk_main_struct_001D6CD8_A2 *param_1) {
  u32 uVar1;
  
  uVar1 = 0;
  do {
    sub_main_003B3BFC(param_1->m_0[uVar1]);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  param_1->m_18 = 0;
  param_1->m_19 = 0;
  return;
}

