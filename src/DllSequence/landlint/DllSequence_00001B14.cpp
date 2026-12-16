//! DllSequence:0x00001B14 sub_DllSequence_00001B14
#include "types.h"
#include "DllSequence/sub_DllSequence_000002D8.h"
#include "DllSequence/sub_DllSequence_000002E0.h"
#include "DllSequence/Unk_sub_DllSequence_00001B14_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllSequence_00001B14(Unk_sub_DllSequence_00001B14_Arg0 *param_1) {
  u32 auStack_20[3];
  u32 auStack_14[3];
  
  auStack_20[0] = param_1->m_2c;
  auStack_20[1] = param_1->m_30;
  auStack_20[2] = param_1->m_34;
  sub_DllSequence_000002D8(auStack_20);
  auStack_14[0] = param_1->m_38;
  auStack_14[1] = param_1->m_3c;
  auStack_14[2] = param_1->m_40;
  sub_DllSequence_000002E0(auStack_14);
  return;
}

