//! DllGts:0x00004BC0 sub_DllGts_00004BC0
#include "types.h"
#include "DllGts/Unk_DllGts_this_000047C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_0000050C(...);
extern "C" void sub_DllGts_00010A68(Unk_DllGts_this_000047C4 *);
extern "C" undefined4 sub_DllGts_00004BC0(Unk_DllGts_this_000047C4 *param_1)
{
  sub_DllGts_00000214(param_1->m_28,1,0x26,0x5d);
  param_1->m_48 = 0;
  param_1->m_44 = 0;
  sub_DllGts_00010A68(param_1);
  sub_DllGts_0000050C(*(undefined4 *)((int)param_1->m_10 + 0x20));
  return 0x3a;
}

