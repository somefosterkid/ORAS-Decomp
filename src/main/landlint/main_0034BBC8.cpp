//! 0x0034BBC8 sub_main_0034BBC8
#include "types.h"
#include "main/Unk_main_struct_0034BBC8.h"
#include "main/Unk_main_struct_0034BBC8_10_0.h"
#include "main/Unk_main_struct_0034BBC8_10.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0034BBC8(Unk_main_struct_0034BBC8 *param_1, int param_2, u32 param_3) {
  u32 uVar1;
  Unk_main_struct_0034BBC8_10_0 *iVar2;
  
  for (uVar1 = 0; uVar1 < param_1->m_18; uVar1++) {
    iVar2 = param_1->m_10[uVar1].m_0;
    if (iVar2->m_4 == param_2) {
      iVar2->m_3c = param_3;
    }
  }
}

