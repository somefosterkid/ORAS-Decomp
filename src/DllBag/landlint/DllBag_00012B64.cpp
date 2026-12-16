//! DllBag:0x00012B64 sub_DllBag_00012B64
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/Unk_sub_DllBag_00012B64_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBag_00012B64(Unk_sub_DllBag_00012B64_Arg0 *param_1, int param_2) {
  if (param_2 != 0) {
    sub_DllBag_000001E8(param_1->m_8,1,0xbc, 1);
    sub_DllBag_000001E8(param_1->m_8,1,0xef,0);
    sub_DllBag_000001E8(param_1->m_8,1,0xf1,0);
    return;
  }
  sub_DllBag_000001E8(param_1->m_8,1,0xbc,0);
  sub_DllBag_000001E8(param_1->m_8,1,0xef, 1);
  sub_DllBag_000001E8(param_1->m_8,1,0xf1, 1);
  return;
}

