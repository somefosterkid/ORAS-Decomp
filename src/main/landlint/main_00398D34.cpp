//! 0x00398D34 sub_main_00398D34
#include "types.h"
#include "main/Unk_main_struct_00398D34_A2.h"
#include "main/Unk_main_struct_00398D34_A2_13C.h"
#include "main/Unk_main_struct_00398D34_A2_13C_8.h"
#include "main/Unk_main_struct_00398D34_A2_13C_8_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_00380024(void *a0);
extern "C" void sub_main_00398D34(float param_1, float param_2, Unk_main_struct_00398D34_A2 *param_3, int param_4) {
  Unk_main_struct_00398D34_A2_13C_8_0 *iVar1;
  
  if (param_3->m_13c != 0) {
    iVar1 = param_3->m_13c->m_8[param_4].m_0;
    if (iVar1 != 0) {
      param_4 = iVar1->m_1c;
    }
    if (iVar1 != 0 && param_4 != 0) {
      iVar1->m_34 = param_1;
      iVar1->m_38 = param_2;
      sub_main_00380024(iVar1);
      return;
    }
  }
  return;
}

