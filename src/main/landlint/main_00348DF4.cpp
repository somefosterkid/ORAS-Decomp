//! 0x00348DF4 sub_main_00348DF4
#include "types.h"
#include "main/sub_main_00139404.h"
#include "main/sub_main_00372174.h"
#include "main/Unk_sub_main_00348DF4_Arg0_1C.h"
#include "main/Unk_sub_main_00348DF4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_00348DF4(Unk_sub_main_00348DF4_Arg0 *param_1) {
  sub_main_00139404(param_1->m_24,param_1->m_28);
  if (param_1->m_19 != '\0') {
    sub_main_00372174(param_1->m_10,param_1->m_5c);
    param_1->m_19 = 0;
  }
  if (param_1->m_1c != 0) {
    (**(code **)((param_1->m_1c->m_0 + 4)))(param_1->m_1c);
    param_1->m_1c = 0;
  }
  return;
}

