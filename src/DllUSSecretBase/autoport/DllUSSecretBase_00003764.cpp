//! DllUSSecretBase:0x00003764 sub_DllUSSecretBase_00003764
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00003764_Arg0.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00003764_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_00003764(Unk_sub_DllUSSecretBase_00003764_Arg0 *param_1, Unk_sub_DllUSSecretBase_00003764_Arg1 *param_2)
{
  param_1->m_54 = param_2->m_4->m_8;
  sub_DllUSSecretBase_00008290((u8 *)param_1,1,0,0,1);
  param_2->m_4->m_8 = 0;
  return;
}

