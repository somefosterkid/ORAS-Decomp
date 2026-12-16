//@flags: O2
//! DllBattleMatch:0x00005184 sub_DllBattleMatch_00005184
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000032C.h"
#include "DllBattleMatch/sub_DllBattleMatch_000005EC.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00005184_iVar1.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00005184_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);

extern "C" int sub_DllBattleMatch_000005CC(u32 a0, s32 a1);

extern "C" u32 sub_DllBattleMatch_00005184(Unk_sub_DllBattleMatch_00005184_Arg0 *param_1) {
  Unk_sub_DllBattleMatch_00005184_iVar1 *iVar1;
  
  iVar1 = param_1->m_14;
  if (iVar1->m_c4 != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  iVar1->m_c4 = 0;
  sub_DllBattleMatch_0000032C(iVar1->m_a8);
  iVar1 = param_1->m_14;
  if (iVar1->m_c5 != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  iVar1->m_c5 = 0;
  sub_DllBattleMatch_0000032C(iVar1->m_bc);
  iVar1 = param_1->m_14;
  iVar1->m_d0 = 0;
  sub_DllBattleMatch_000005CC(iVar1->m_cc,0);
  sub_DllBattleMatch_000005EC(param_1->m_60,&param_1->m_54);
  return 1;
}

