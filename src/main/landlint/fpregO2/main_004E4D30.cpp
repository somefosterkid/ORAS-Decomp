//@flags: fpregO2
//! 0x004E4D30 sub_main_004E4D30
#include "types.h"
#include "main/sub_main_00406E94.h"
#include "main/Unk_main_struct_004E4D30.h"
#include "main/Unk_main_struct_004E4D30_8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004E4D30(Unk_main_struct_004E4D30 *param_1, int param_2) {
  int param_2_c = param_2;
  u32 uVar1;
  
  for (uVar1 = 0; uVar1 < param_1->m_0; uVar1 = uVar1 + 1) {
      if ((param_1->m_8[uVar1].m_c & 0x80) == 0) {
        sub_main_00406E94(param_2_c,param_1->m_8[uVar1].m_2 + 0x44c & 0xffff);
      }
  }
  return;
}

