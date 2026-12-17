//! DllPorocCase:0x000048DC sub_DllPorocCase_000048DC
#include "types.h"
#include "proto/sub_DllPorocCase_000004D4.h"
#include "DllPorocCase/sub_DllPorocCase_000004E4.h"
#include "DllPorocCase/sub_DllPorocCase_000006CC.h"
#include "DllPorocCase/sub_DllPorocCase_00000734.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000048DC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern code * data_00000738;
extern "C" void sub_DllPorocCase_000048DC(Unk_sub_DllPorocCase_000048DC_Arg0 *param_1) {
  int iVar1;
  u32 uVar2;
  
  iVar1 = sub_DllPorocCase_000004D4();
  if (iVar1 != 0) {
    sub_DllPorocCase_000004E4(param_1->m_5c,param_1->m_688,0);
    uVar2 = sub_DllPorocCase_000006CC(param_1->m_688,0);
    sub_DllPorocCase_00000734(&param_1->m_37c,uVar2);
    uVar2 = sub_DllPorocCase_000006CC(param_1->m_688,0);
                    /* WARNING: Could not recover jumptable at 0x00000734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllPorocCase_00000734(&param_1->m_74,uVar2);
    return;
  }
  return;
}

