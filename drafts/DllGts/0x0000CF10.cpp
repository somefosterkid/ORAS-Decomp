//! DllGts:0x0000CF10 sub_DllGts_0000CF10
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001D064[];
extern u8 data_DllGts_0001D10C[];
extern u8 data_DllGts_0001D144[];
extern "C" int sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllGts_000002A4(Unk_DllPssRuleSelectVtable_000032E8 *, int, int, int, int);
extern "C" int sub_DllGts_00000704(...);
extern "C" void sub_DllGts_0000C880(Unk_DllPssRuleSelectVtable_000032E8 *, int);
extern "C" void sub_DllGts_0000CF10(Unk_DllPssRuleSelectVtable_000032E8 *param_1,int param_2,undefined4 param_3, undefined4 param_4)
{
  int param_2_c = param_2;
  undefined4 uVar1;
  
  if (param_2_c == 0) {
    uVar1 = sub_DllGts_000002A4(param_1,1,param_3,param_4,param_4);
    sub_DllGts_00000704(param_1,param_1->m_78,uVar1,data_DllGts_0001D064,6);
  }
  else if (param_2_c == 5) {
    uVar1 = sub_DllGts_000002A4(param_1,1,param_3,param_4,param_4);
    sub_DllGts_00000704(param_1,param_1->m_78,uVar1,data_DllGts_0001D10C,2);
  }
  else if (param_2_c == 6) {
    uVar1 = sub_DllGts_000002A4(param_1,1,param_3,param_4,param_4);
    sub_DllGts_00000704(param_1,param_1->m_78,uVar1,data_DllGts_0001D144,1);
  }
  else {
    sub_DllGts_000001FC(0, 0, 0);
  }
  sub_DllGts_0000C880(param_1,param_2_c);
  *(int *)(param_1->unk_84 + 0x14) = param_2_c;
  return;
}

