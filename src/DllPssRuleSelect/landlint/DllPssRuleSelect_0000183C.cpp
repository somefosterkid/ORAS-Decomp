//! DllPssRuleSelect:0x0000183C sub_DllPssRuleSelect_0000183C
#include "types.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_000001C8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000238.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void *sub_DllPssRuleSelect_00000230(Unk_DllPssRuleSelectVtable_000032E8 *);

extern "C" void sub_DllPssRuleSelect_0000183C(Unk_DllPssRuleSelectVtable_000032E8 *param_1)
{
  void *uVar1;
  int auStack_20[5] = { 0x52, 0x53, 0x54, 0x55, 0x56 };
  
  sub_DllPssRuleSelect_000001C8(param_1,1,10,auStack_20[*(u8 *)param_1->m_78]);
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  sub_DllPssRuleSelect_00000238(uVar1,1,0x69,*(char *)param_1->m_78 == '\0');
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  sub_DllPssRuleSelect_00000238(uVar1,1,0x6b,*(char *)param_1->m_78 == '\x01');
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  sub_DllPssRuleSelect_00000238(uVar1,1,0x6d,*(char *)param_1->m_78 == '\x02');
  uVar1 = sub_DllPssRuleSelect_00000230(param_1);
  Unk_DllPssRuleSelectVtable_000032E8 *param_1_s = param_1;
  sub_DllPssRuleSelect_00000238(uVar1,1,0x6f,*(char *)param_1_s->m_78 == '\x03');
  return;
}

