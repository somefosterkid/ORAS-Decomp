//@flags: fpreg
//! DllBattle:0x000648E8 sub_DllBattle_000648E8
#include "types.h"
#include "DllBattle/sub_DllBattle_000014C8.h"
#include "DllBattle/sub_DllBattle_000016C0.h"
#include "DllBattle/sub_DllBattle_000016C8.h"
#include "DllBattle/Unk_sub_DllBattle_000648E8_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_000648E8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



//! DllBattle:0x000648E8 sub_DllBattle_000648E8
extern "C" void sub_DllBattle_000648E8(Unk_sub_DllBattle_000648E8_Arg0 *param_1, Unk_sub_DllBattle_000648E8_Arg1 *param_2) {
  u32 uVar1;
  
  uVar1 = param_2->m_80;
  if (param_1->m_8 != 0) {
    sub_DllBattle_000016C0(uVar1, param_1->m_8);
    param_1->m_8 = 0;
  }
  if (param_1->m_4 != 0xffff) {
    sub_DllBattle_000016C8(uVar1, param_1->m_4);
    param_1->m_4 = 0xffff;
  }
  param_1->m_14 = 0;
  Unk_sub_DllBattle_000648E8_Arg0 *param_1_t77 = param_1;
  param_1_t77->m_18 = 0;
  param_1->m_1c = 0;
  param_1->m_20 = 0;
  param_1->m_24 = 0;
  param_1->m_28 = 0;
  if (param_1->m_c != 0) {
    operator delete(sub_DllBattle_000014C8(param_1->m_c));
    param_1->m_c = 0;
  }
  if (param_1->m_10 != 0) {
    operator delete(sub_DllBattle_000014C8(param_1->m_10));
    param_1->m_10 = 0;
  }
  return;
}

