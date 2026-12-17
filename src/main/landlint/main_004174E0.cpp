//! 0x004174E0 sub_main_004174E0
#include "types.h"
#include "main/sub_main_0041753C.h"
#include "main/Unk_sub_main_004174E0_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_main_001027F0(void *a0, void *a1, s32 a2, s32 a3);

extern u32 data_0062C204;
extern "C" void sub_main_004174E0(u8 *param_1, Unk_sub_main_004174E0_Arg1 *param_2) {
  u8 auStack_18 [16];
  
  sub_main_001027F0(auStack_18,((int *)"%s%04d"),data_0062C204,(param_2->m_2 + 1));
  sub_main_0041753C(param_1 + 4,8,auStack_18);
  return;
}

