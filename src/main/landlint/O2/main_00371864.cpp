//@flags: O2
//! 0x00371864 sub_main_00371864
#include "types.h"
#include "Unk_main_small_00353EDC.h"

extern "C" Unk_main_Globals006173F0 data_006173F0;

#include "main/Unk_main_struct_0012A10C.h"
typedef int code(...);
#include "types.h"
#include "main/Unk_main_struct_0012A10C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" // kept for its caller
void sub_main_0012A10C(Unk_main_struct_0012A10C *param_1, int param_2) {
  int param_2_c = param_2;
  Unk_main_struct_0012A10C *param_1_c = param_1;
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = param_1->m_1048 >> 9;
  if ((param_1->m_1048 & 0x1ff) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = param_1->m_104c >> 9;
  if ((param_1->m_104c & 0x1ff) != 0) {
    uVar2 = uVar2 + 1;
  }
  if (param_2_c == 1) {
    param_1_c->m_c = uVar1;
    param_1_c->m_14 = uVar2;
    param_1_c->m_4 = (Unk_main_struct_0032B38C_14 *)(param_1_c->m_18);
    param_1_c->m_8 = 0;
    param_1_c->m_10 = 0;
  }
  else {
    if (param_1_c->m_1c == 0) {
      param_1_c->m_c = uVar1;
      param_1_c->m_4 = (Unk_main_struct_0032B38C_14 *)(param_1_c->m_18);
      param_1_c->m_8 = 0;
      param_1_c->m_10 = 0;
      param_1_c->m_0 = 1;
      param_1_c->m_14 = uVar2;
      return;
    }
    param_1_c->m_8 = uVar1;
    param_1_c->m_10 = uVar2;
    Unk_main_struct_0012A10C *param_1_t47 = param_1_c;
    Unk_main_struct_0012A10C *param_1_t47_t39 = param_1_t47;
    Unk_main_struct_0012A10C *param_1_c_t24 = param_1_c;
    param_1_c->m_4 = param_1_c->m_1c;
    Unk_main_struct_0012A10C *param_1_t47_t39_t21 = param_1_t47_t39;
    param_1_t47_t39_t21->m_c = 0x1800 - uVar1;
    param_1_c_t24->m_14 = 0x1800 - uVar2;
  }
  param_1_c->m_0 = (char)param_2_c;
  return;
}

extern "C" void sub_main_00371864(void) {
    Unk_main_Ctl *temp_r4;

    temp_r4 = data_006173F0.m_d0;
    temp_r4->m_1c = 0;
    if (temp_r4->m_0 == 0) {
        sub_main_0012A10C((Unk_main_struct_0012A10C*)temp_r4, 1);
        temp_r4->m_1 = 0;
    }
}
