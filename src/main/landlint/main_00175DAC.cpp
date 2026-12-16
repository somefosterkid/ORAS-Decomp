//! 0x00175DAC sub_main_00175DAC
#include "types.h"
#include "main/sub_main_00128E4C.h"
#include "main/Unk_sub_main_00175DAC_Arg0.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u32 data_0062B39C[];
extern "C" void sub_main_00175DAC(Unk_sub_main_00175DAC_Arg0 *param_1, u32 param_2) {
  Unk_sub_main_00175DAC_Arg0 *param_1_c = param_1;
  if (param_1_c->m_4 != param_2) {
    sub_main_00128E4C((Unk_main_vtable_005DD6AC *)*data_0062B39C,param_2,
                      param_1_c->m_8);
    param_1_c->m_4 = (short)param_2;
  }
  return;
}

