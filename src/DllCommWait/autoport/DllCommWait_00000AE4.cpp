//! DllCommWait:0x00000AE4 sub_DllCommWait_00000AE4
#include "types.h"
#include "DllCommWait/Unk_DllCommWaitVtable_0000115C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllCommWait_00000238(...);
extern "C" int sub_DllCommWait_00000240(...);
//! DllCommWait:0x00000AE4 sub_DllCommWait_00000AE4
extern "C" void sub_DllCommWait_00000AE4(Unk_DllCommWaitVtable_0000115C *param_1)
{
  sub_DllCommWait_00000238(param_1->m_5c,param_1->m_58,0);
  sub_DllCommWait_00000238(param_1->m_5c,param_1->m_58,1);
  if (param_1->m_74 != (Unk_DllCommWaitVtable_0000115C_Poly *)0x0) {
    sub_DllCommWait_00000240(param_1->m_74,1);
    return;
  }
  return;
}

