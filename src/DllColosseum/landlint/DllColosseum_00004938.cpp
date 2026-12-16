//! DllColosseum:0x00004938 sub_DllColosseum_00004938
#include "types.h"
#include "DllColosseum/Unk_sub_DllColosseum_00004938_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_00000530(...);
extern "C" int sub_DllColosseum_00000538(...);
extern "C" void sub_DllColosseum_00004938(Unk_sub_DllColosseum_00004938_Arg0 *param_1)
{
  sub_DllColosseum_00000530(param_1->m_5C,param_1->m_58,0);
  sub_DllColosseum_00000530(param_1->m_5C,param_1->m_58,1);
  sub_DllColosseum_00000530(param_1->m_5C,param_1->m_58,2);
  sub_DllColosseum_00000530(param_1->m_5C,param_1->m_58,3);
  if (param_1->m_84 != 0) {
    sub_DllColosseum_00000538(param_1->m_84,1);
    return;
  }
  return;
}

