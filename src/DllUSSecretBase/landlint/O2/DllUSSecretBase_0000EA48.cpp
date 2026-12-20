//@flags: O2
//! DllUSSecretBase:0x0000EA48 sub_DllUSSecretBase_0000EA48
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000EA48_Arg1.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u8 *sub_DllUSSecretBase_0000EA48(Unk_DllUSSecretBase_vtable_00012344 *param_1, Unk_sub_DllUSSecretBase_0000EA48_Arg1 *param_2)
{
  param_2->m_0 = param_1->m_4;
  param_2->m_2 = param_1->m_34;
  param_2->m_4 = param_1->m_36;
  param_2->m_6 = param_1->m_18;
  param_2->m_8 = 0;
  param_2->m_a = 0;
  return (u8 *)param_2;
}

