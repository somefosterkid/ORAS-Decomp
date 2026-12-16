//! DllBattleMatch:0x000166C8 sub_DllBattleMatch_000166C8
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_000006AC.h"
#include "DllBattleMatch/sub_DllBattleMatch_000006B4.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_000166C8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);


extern "C" void sub_DllBattleMatch_0000F3B0(u32 a0, s32 a1);
extern "C" void sub_DllBattleMatch_000166C8(Unk_sub_DllBattleMatch_000166C8_Arg0 *param_1, int param_2) {
  u32 uVar1;
  
  if (param_1->m_38 == 1) {
    if (1 <= param_2) {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    param_1->m_38 = 2;
    uVar1 = sub_DllBattleMatch_000006AC(param_1->m_58);
    sub_DllBattleMatch_000006B4(uVar1,0);
    sub_DllBattleMatch_0000F3B0(param_1->m_58,0x11);
    return;
  }
  return;
}

