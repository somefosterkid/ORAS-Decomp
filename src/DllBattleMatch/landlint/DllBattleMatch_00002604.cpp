//! DllBattleMatch:0x00002604 sub_DllBattleMatch_00002604
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000039C.h"
#include "DllBattleMatch/sub_DllBattleMatch_000003A4.h"
#include "DllBattleMatch/sub_DllBattleMatch_000003AC.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00002604_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" u32 sub_DllBattleMatch_00002604(Unk_sub_DllBattleMatch_00002604_Arg0 *param_1) {
  int iVar1;
  
  if (param_1->m_8c != 0) {
    iVar1 = sub_DllBattleMatch_0000039C(param_1->m_78, param_1->m_8c);
    if (iVar1 == 0) {
      sub_DllBattleMatch_000003AC(param_1->m_78);
      return 0;
    }
    sub_DllBattleMatch_000003A4(param_1->m_78,param_1->m_8c,0, 0);
    param_1->m_8c = 0;
  }
  return 1;
}

