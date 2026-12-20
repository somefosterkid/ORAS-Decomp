//! 0x0033C7E0 sub_main_0033C7E0
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/sub_main_00362B00.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0033C7E0(Unk_DllHologramMail_vtable_0000EEDC *param_1, u32 param_2, Unk_DllHologramMail_vtable_0000EEDC *param_3)
{
  u32 uVar1;
  
  if (param_2 == 0x24) {
    uVar1 = 0xcc;
  }
  else if (param_2 == 0x25) {
    uVar1 = 0xe1;
  }
  else if (param_2 == 0x26) {
    uVar1 = 0xf3;
  }
  else if (param_2 == 0x21) {
    uVar1 = 0xb0;
  }
  else {
    if (param_2 != 0x2d) {
      sub_0014EA9C(0, 0, 0);
      return;
    }
    uVar1 = 0x103;
  }
  sub_main_00362B00(param_1->m_5c,0,uVar1,param_3);
  return;
}

