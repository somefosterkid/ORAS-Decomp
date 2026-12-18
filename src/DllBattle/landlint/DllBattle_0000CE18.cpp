//! DllBattle:0x0000CE18 sub_DllBattle_0000CE18
#include "types.h"
#include "DllBattle/sub_DllBattle_0003BBB0.h"
#include "DllBattle/sub_DllBattle_000422A0.h"
#include "DllBattle/Unk_sub_DllBattle_0000CE18_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_0000CE18_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_0000CE18_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllBattle_0000CE18(Unk_sub_DllBattle_0000CE18_Arg0 *param_1, Unk_sub_DllBattle_0000CE18_Arg1 *param_2, Unk_sub_DllBattle_0000CE18_Arg2 *param_3) {
  int iVar1;
  
  if (param_2->m_0 != 0) {
    iVar1 = sub_DllBattle_000422A0(param_1->m_c8, param_2->m_0);
    if (iVar1 != 0) {
      return 1;
    }
  } else {
    sub_DllBattle_0003BBB0(param_1->m_c8,param_3->m_0 & 0xff);
    param_2->m_0 = (param_2->m_0 + 1);
  }
  return 0;
}

