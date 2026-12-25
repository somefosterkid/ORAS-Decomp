//! DllBattleMatch:0x0001B82C sub_DllBattleMatch_0001B82C
// fuzzy twin of DllBattleMatch:0x00011C20 sub_DllBattleMatch_00011C20 (tools/g6/fuzzytwin.py, similarity 0.824)
#include "types.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00011C20_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllBattleMatch_0001B82C(Unk_sub_DllBattleMatch_00011C20_Arg0 *param_1, int *param_2) {
    param_1 = (Unk_sub_DllBattleMatch_00011C20_Arg0 *)((u8 *)(param_1) - 0x58);
  int k25 = 5;
  Unk_sub_DllBattleMatch_00011C20_Arg0 *param_1_c34 = param_1;
  if (!(param_1_c34->m_80 == *param_2)) {
    param_1_c34->m_38 = k25;
  } else {
    param_1_c34->m_7c = 1;
  }
  return;
}