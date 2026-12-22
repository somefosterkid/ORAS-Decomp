//! 0x00354CF4 sub_main_00354CF4
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/Unk_main_struct_00354CF4.h"
#include "main/Unk_main_struct_00354CF4_4_0.h"
#include "main/Unk_main_struct_00354CF4_4.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "main/sub_main_0012BB4C.h"
extern "C" void sub_main_00354CF4(Unk_main_struct_00354CF4 *param_1, int param_2) {
  u32 uVar1;
  Unk_main_struct_00354CF4_4_0 *iVar2;
  
  iVar2 = param_1->m_4[param_2].m_0;
  if (iVar2->m_24 != 0) {
    uVar1 = sub_main_0012BB4C(iVar2->m_2c,iVar2->m_24,
                            iVar2->m_28);
    iVar2->m_20 = uVar1;
    return;
  }
  sub_0014EA9C(0, 0, 0);
  return;
}

