//@flags: O2
//! DllBattle:0x0005BC68 sub_DllBattle_0005BC68
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0005BC68_Arg0_7C.h"
#include "DllBattle/Unk_sub_DllBattle_0005BC68_Arg0_80.h"
#include "DllBattle/Unk_sub_DllBattle_0005BC68_Arg0_84.h"
#include "DllBattle/Unk_sub_DllBattle_0005BC68_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllBattle_0005BC68(Unk_sub_DllBattle_0005BC68_Arg0 *param_1) {
  if (param_1->m_a0 == '\x01') {
    param_1->m_a0 = 0;
    param_1->m_88 = 0;
    param_1->m_93 = 0;
    if (param_1->m_7c != 0) {
      (**(code **)((param_1->m_7c->m_0 + 4)))(param_1->m_7c);
      param_1->m_7c = 0;
    }
    if (param_1->m_80 != 0) {
      (**(code **)((param_1->m_80->m_0 + 4)))(param_1->m_80);
      param_1->m_80 = 0;
    }
    if (param_1->m_84 != 0) {
      (**(code **)((param_1->m_84->m_0 + 4)))(param_1->m_84);
      param_1->m_84 = 0;
    }
    param_1->m_8 = 1;
  }
  return;
}

