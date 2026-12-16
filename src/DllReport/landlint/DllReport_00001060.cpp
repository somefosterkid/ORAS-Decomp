//! DllReport:0x00001060 sub_DllReport_00001060
#include "types.h"
#include "DllReport/sub_DllReport_000002A8.h"
#include "DllReport/sub_DllReport_000002B8.h"
#include "DllReport/Unk_sub_DllReport_00001060_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllReport_00001060(Unk_sub_DllReport_00001060_Arg0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  Unk_sub_DllReport_00001060_Arg0 *param_1_c = param_1;
  u32 uVar1;
  
  param_1_c->m_73 = 1;
  param_1_c->m_78 = 0;
  param_1_c->m_c4 = 0xf;
  uVar1 = sub_DllReport_000002A8();
  sub_DllReport_000002B8(uVar1,param_4);
  return;
}

