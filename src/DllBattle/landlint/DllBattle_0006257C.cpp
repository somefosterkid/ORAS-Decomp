//! DllBattle:0x0006257C sub_DllBattle_0006257C
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_sub_DllBattle_0006257C_puVar3.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_sub_DllBattle_0006257C_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_000003A8.h"



//! DllBattle:0x0006257C sub_DllBattle_0006257C
extern "C" u32 sub_DllBattle_0006257C(u32 param_1, Unk_sub_DllBattle_0006257C_Arg1 *param_2, Unk_DllBattle_PokeParam *param_3, u32 param_4, u32 param_5, u32 param_6) {
  Unk_DllBattle_PokeParam *param_3_c = param_3;
  u8 bVar1;
  u32 uVar2;
  Unk_sub_DllBattle_0006257C_puVar3 *puVar3;
  
  Unk_DllBattle_PokeParam* a_11 = param_3_c;
  
  uVar2 = sub_DllBattle_0007A934(a_11,0xd);
  if (uVar2 != 0) {
    if (0x26 <= param_6) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    if ((*(u32 *)(param_3_c->unk_1A + param_6 * 4 + 2) & 7) != 0) {
      bVar1 = param_3_c->m_19;
      puVar3 = (Unk_sub_DllBattle_0006257C_puVar3 *)((u32 *)sub_DllBattle_0006FCCC(param_2->m_437c,10,bVar1));
      puVar3->m_11 = 1;
      puVar3->m_5 = bVar1;
      puVar3->m_4 = (char)param_6;
      sub_DllBattle_0006D88C(param_2,puVar3);
      return 1;
    }
  }
  return 0;
}

