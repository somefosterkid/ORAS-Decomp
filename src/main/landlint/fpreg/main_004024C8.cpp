//@flags: fpreg
//! 0x004024C8 sub_main_004024C8
#include "types.h"
#include "main/Unk_sub_main_004024C8_Arg0.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllContest/Unk_DllContestUi.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004024C8(Unk_sub_main_004024C8_Arg0 *param_1, u32 *param_2) {
  
  if (param_1->m_40 < 5) {
    ((Vec3 *)&param_1->m_50)[param_1->m_40] = *(Vec3 *)param_2;
    param_1->m_40 = (param_1->m_40 + 1);
    return;
  }
  sub_0014EA9C(0, 0, 0);
  return;
}

