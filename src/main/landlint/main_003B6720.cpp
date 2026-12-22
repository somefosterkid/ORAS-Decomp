//! 0x003B6720 sub_main_003B6720
#include "types.h"
#include "main/sub_main_003B26D0.h"
#include "main/Unk_main_struct_001D6CD8_A2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_003B6720(Unk_main_struct_001D6CD8_A2 *param_1, Unk_main_struct_001D6CD8_A2 *param_2) {
  Unk_main_struct_001D6CD8_A2 *param_2_c = param_2;
  u32 uVar1;
  
  uVar1 = 0;
  do {
    sub_main_003B26D0(param_1->m_0[uVar1],param_2_c->m_0[uVar1]);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  param_1->m_18 = param_2_c->m_18;
  return;
}

