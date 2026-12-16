//! DllPssRuleSelect:0x000023F8 sub_DllPssRuleSelect_000023F8
#include "types.h"
#include "DllPssRuleSelect/Unk_sub_DllPssRuleSelect_000023F8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssRuleSelect_00000724(int param_1);
extern "C" bool sub_DllPssRuleSelect_000023F8(Unk_sub_DllPssRuleSelect_000023F8_Arg0 *param_1)
{
  int iVar1;
  
  iVar1 = sub_DllPssRuleSelect_00000724(param_1->m_24);
  if (iVar1 != 0) return 0; return 1;
}

