//@flags: fpregO2
//! 0x0033D510 sub_main_0033D510
#include "types.h"
#include "main/sub_main_0033D1C4.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_004C8C24_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0033D460(Unk_DllPssRuleSelectVtable_000032E8 *);
//! 0x0033D510 sub_main_0033D510
extern "C" void sub_main_0033D510(Unk_DllPssRuleSelectVtable_000032E8 *param_1, Unk_DllField_vtable_00107604 *param_2, Unk_main_vtable_005DDC08 *param_3, Unk_sub_004C8C24_Arg0 *param_4, u64 param_5)
{
  Unk_DllPssRuleSelectVtable_000032E8*param_1_c = param_1;
  sub_main_0033D460(param_1);
  sub_main_0033D1C4(param_1_c,param_2,param_3,param_4,(int)param_5,
                    (Unk_main_vtable_005E1930 *)((u64)param_5 >> 0x20));
  return;
}

