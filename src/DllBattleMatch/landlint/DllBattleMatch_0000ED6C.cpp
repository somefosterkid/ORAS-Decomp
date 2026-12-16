//@flags: fpreg
//! DllBattleMatch:0x0000ED6C sub_DllBattleMatch_0000ED6C
#include "types.h"
#include "DllBattleMatch/sub_DllBattleMatch_000001C4.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000023C.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000314.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000474.h"
#include "DllBattleMatch/sub_DllBattleMatch_000005D4.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000B54.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000B5C.h"
#include "DllBattleMatch/sub_DllBattleMatch_00000B64.h"
#include "DllBattleMatch/Unk_sub_DllBattleMatch_0000ED6C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes








//! DllBattleMatch:0x0000ED6C sub_DllBattleMatch_0000ED6C
extern "C" void sub_DllBattleMatch_0000ED6C(Unk_sub_DllBattleMatch_0000ED6C_Arg0 *param_1, u32 param_2, u32 param_3) {
  Unk_sub_DllBattleMatch_0000ED6C_Arg0 *param_1_c = param_1;
  u32 uVar1;
  u32 uVar1_c;
  u32 uVar2;
  
  sub_DllBattleMatch_000005D4();
  uVar1 = sub_DllBattleMatch_0000023C();
  uVar1_c = uVar1;
  sub_DllBattleMatch_00000B54(uVar1_c,param_3,0);
  uVar2 = sub_DllBattleMatch_00000474(uVar1_c,1);
  sub_DllBattleMatch_00000B5C(uVar1_c,uVar2,param_2);
  sub_DllBattleMatch_00000B64(uVar1_c,uVar2);
  sub_DllBattleMatch_00000314(uVar1_c,1,0, 0);
  sub_DllBattleMatch_00000314(uVar1_c,1,0x9b, 1);
  sub_DllBattleMatch_00000314(param_1_c->m_5c,1,0xa6,0);
  sub_DllBattleMatch_000001C4(param_1_c,0);
  return;
}

