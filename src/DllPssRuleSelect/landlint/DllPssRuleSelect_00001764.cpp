//! DllPssRuleSelect:0x00001764 sub_DllPssRuleSelect_00001764
#include "types.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001C8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000238.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8_78.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void *sub_DllPssRuleSelect_00000230(Unk_DllPssRuleSelectVtable_000032E8 *);

extern "C" void sub_DllPssRuleSelect_00001764(Unk_DllPssRuleSelectVtable_000032E8 *param_1) {
  void *uVar1;
  int auStack_18[3] = { 0x58, 0x59, 0x5a };
  
  sub_DllPssRuleSelect_000001C8(param_1,1,0xe,auStack_18[param_1->m_78->m_1]);
  sub_DllPssRuleSelect_000001C8(param_1,1,0x33,auStack_18[param_1->m_78->m_1]);
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  sub_DllPssRuleSelect_00000238(uVar1,1,0x71,param_1->m_78->m_1 == '\0');
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  sub_DllPssRuleSelect_00000238(uVar1,1,0x73,param_1->m_78->m_1 == '\x01');
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  sub_DllPssRuleSelect_00000238(uVar1,1,0x75,param_1->m_78->m_1 == '\x02');
  return;
}

