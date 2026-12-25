//@flags: O2
//! 0x004DF99C sub_main_004DF99C
#include "types.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_004DC8D4.h"
#include "main/sub_main_004DE920.h"
#include "main/Unk_sub_main_004DF99C_Arg0_8A0.h"
#include "main/Unk_sub_main_004DF99C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_main_004DF99C(Unk_sub_main_004DF99C_Arg0 *param_1, u32 param_2, Unk_004DF248_Attrs *param_3) {
  u8 auStack_48 [56];
  
  sub_main_0019C2E8(auStack_48,param_1->m_8a0->m_7c, param_1->m_8a0);
  sub_main_004DC8D4(param_1,param_2,auStack_48,1);
  sub_main_004DE920(param_1,param_2,auStack_48,param_3);
  return;
}

