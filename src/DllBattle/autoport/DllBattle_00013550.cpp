//@flags: O2
//! DllBattle:0x00013550 sub_DllBattle_00013550
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00013550_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattle_00013550(Unk_sub_DllBattle_00013550_Arg0 *param_1, float in_s0)
{

  param_1->m_34 = param_1->m_34 * in_s0;
  param_1->m_38 = param_1->m_38 * in_s0;
  param_1->m_3C = param_1->m_3C * in_s0;
  param_1->m_4C = 1;
  return;
}

