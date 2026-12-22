//@flags: fpreg
//! 0x0041F9B0 sub_main_0041F9B0
#include "types.h"
#include "main/sub_main_00346D34.h"
#include "main/sub_main_00354B68.h"
#include "main/Unk_main_struct_0041F9B0.h"
#include "main/Unk_main_struct_0041F9B0_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_0041F9B0(Unk_main_struct_0041F9B0 *param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5) {
  if (param_1->m_4 != 0) {
    if (param_1->m_4[param_2].m_2 != 0xffff) param_2 = param_1->m_4[param_2].m_2;
  }
  sub_main_00346D34(param_1->m_c,param_2);
  sub_main_00354B68(param_1->m_c,param_2,param_3,param_4,param_5);
  return;
}

