//! DllGts:0x0000C310 sub_DllGts_0000C310
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001D4D8[];
extern u8 data_DllGts_0001D484[];
extern "C" int sub_DllGts_000001FC(...);
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_00000704(...);
extern "C" void sub_DllGts_0000C1CC(...);
extern "C" void sub_DllGts_0000C310(Unk_DllPssRuleSelectVtable_000032E8 *param_1,int param_2,undefined4 param_3 ,undefined4 param_4)
{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = sub_DllGts_000002A4(param_1,1,param_3,param_4,param_4);
    sub_DllGts_00000704(param_1,param_1->m_78,uVar1,0,4);
  }
  else if (param_2 == 1) {
    uVar1 = sub_DllGts_000002A4(param_1,1,param_3,param_4,param_4);
    sub_DllGts_00000704(param_1,param_1->m_78,uVar1,data_DllGts_0001D484,3);
  }
  else if (param_2 == 2) {
    uVar1 = sub_DllGts_000002A4(param_1,1,param_3,param_4,param_4);
    sub_DllGts_00000704(param_1,param_1->m_78,uVar1,data_DllGts_0001D4D8,4);
  }
  else {
    sub_DllGts_000001FC(0, 0, 0);
  }
  sub_DllGts_0000C1CC(param_1,param_2);
  *(int *)(param_1->unk_84 + 0x14) = param_2;
  return;
}

