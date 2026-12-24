//@flags: fpreg
//! 0x0046436C sub_main_0046436C
#include "types.h"
#include "proto/sub_main_004D2B98.h"
#include "Unk_main_vtable_005E0C54.h"
#include "main/Unk_sub_004D2B98_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0046436C(Unk_main_vtable_005E0C54 *param_1, Unk_sub_004D2B98_Arg0 *param_2, u8 param_3, u16 param_4, u8 param_5, u8 param_6) {
  u8 param_5_c = param_5;
  sub_main_004D2B98(param_2,&param_1->m_8);
  param_1->m_12d = param_3;
  param_1->m_12e = param_4;
  param_1->m_130 = param_5_c;
  param_1->m_131 = param_6;
  return;
}

