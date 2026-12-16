//! DllBattleMatch:0x00014630 sub_DllBattleMatch_00014630
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000794.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00014630_Arg0_60.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00014630_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBattleMatch_00014630(Unk_sub_DllBattleMatch_00014630_Arg0 *param_1) {
  sub_DllBattleMatch_00000794(param_1->m_60,&param_1->m_54);
  if (param_1->m_60 != 0) {
    (**(code **)((param_1->m_60->m_0 + 4)))(param_1->m_60);
    param_1->m_60 = 0;
  }
  return 1;
}

