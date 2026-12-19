//! 0x004DEBA4 sub_main_004DEBA4
#include "types.h"
#include "main/sub_main_00195BC0.h"
#include "main/Unk_sub_main_004DEBA4_Arg0.h"
#include "nw_ut_Flag_g6t897.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_003EF4D4(void *a0, void *a1, s32 a2);
extern "C" void sub_main_004DEBA4(Unk_sub_main_004DEBA4_Arg0 *param_1, u32 *param_2) {
  u32 uVar1;
  u32 uVar2;
  u8 auStack_30 [40];
  
  if (param_2 != 0) {
    uVar1 = param_1->m_2c;
    uVar2 = param_1->m_30;
    *param_2 = param_1->m_28;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    if (param_1->m_e8 == 1) {
      sub_main_003EF4D4(&param_1->m_e8,auStack_30,!nw::ut::CheckFlag<u32>(param_1->m_4, 0x100000U));
      sub_main_00195BC0(param_2,auStack_30, param_2);
    }
    return;
  }
  return;
}

