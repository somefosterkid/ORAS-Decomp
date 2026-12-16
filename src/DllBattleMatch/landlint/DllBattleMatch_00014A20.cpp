//! DllBattleMatch:0x00014A20 sub_DllBattleMatch_00014A20
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000032C.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000068C.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000694.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000069C.h"
#include "DllBattleMatch/sub_DllBattleMatch_000006A4.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00014A20_iVar1.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00014A20_Arg0_64.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00014A20_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);





extern "C" u32 sub_DllBattleMatch_00014A20(Unk_sub_DllBattleMatch_00014A20_Arg0 *param_1) {
  Unk_sub_DllBattleMatch_00014A20_iVar1 *iVar1;
  
  if (param_1->m_64 != 0) {
    iVar1 = (Unk_sub_DllBattleMatch_00014A20_iVar1 *)sub_DllBattleMatch_0000068C(param_1->m_64);
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000694(param_1->m_64);
      return 0;
    }
    sub_DllBattleMatch_0000069C(param_1->m_64);
    sub_DllBattleMatch_000006A4(param_1->m_64);
    if (param_1->m_64 != 0) {
      (**(code **)((param_1->m_64->m_0 + 16)))(param_1->m_64);
      param_1->m_64 = 0;
    }
  }
  iVar1 = param_1->m_14;
  if (iVar1->m_c4 != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  iVar1->m_c4 = 0;
  sub_DllBattleMatch_0000032C(iVar1->m_a8);
  return 1;
}

