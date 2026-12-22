//! DllBattle:0x0002E414 sub_DllBattle_0002E414
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_770.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllBattle_0002E414(Unk_DllBattle_struct_0000DBA8_C8_770 *param_1, u8 param_2, u16 param_3, u8 param_4) {
  if ((u32)param_1->m_19 < (u32)param_1->m_1a) {
    param_1->m_0[(u32)param_1->m_19] = param_2;
    param_1->m_5[(u32)param_1->m_19] = 0;
    param_1->m_a[(u32)param_1->m_19] = param_3;
    param_1->m_14[(u32)param_1->m_19] = param_4;
    param_1->m_19 = param_1->m_19 + '\x01';
    return;
  }
  sub_DllBattle_000003A8(0, 0, 0);
  return;
}

