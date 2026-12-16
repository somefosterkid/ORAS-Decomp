//! DllBattleMatch:0x00006560 sub_DllBattleMatch_00006560
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_000003DC.h"
#include "DllBattleMatch/sub_DllBattleMatch_000005E4.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000754.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_00006560_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllBattleMatch_00006560(Unk_sub_DllBattleMatch_00006560_Arg0 *param_1, int *param_2, u32 param_3) {
  int *piVar1;
  u32 uVar2;
  u8 auStack_20 [12];
  u32 uStack_14;
  
  uStack_14 = 0x80670005;
  piVar1 = (int *)sub_DllBattleMatch_00000754(auStack_20,&uStack_14);
  if (*param_2 == *piVar1) {
    uVar2 = 3;
  }
  else {
    uVar2 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000005E4(uVar2,param_3);
    uVar2 = 0xc;
  }
  param_1->m_38 = uVar2;
  return;
}

