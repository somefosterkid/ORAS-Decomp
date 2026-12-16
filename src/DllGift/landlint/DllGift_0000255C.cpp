//! DllGift:0x0000255C sub_DllGift_0000255C
#include "types.h"
#include "DllGift/Unk_sub_DllGift_0000255C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllGift_0000255C(Unk_sub_DllGift_0000255C_Arg0 *param_1) {
  param_1->m_c9 = 0x14;
  if (!(param_1->m_100 == '\0')) {
    param_1->m_19a = 1;
    param_1->m_c9 = 0xd;
  } else {
    param_1->m_142 = 4;
  }
  param_1->m_ca = 1;
  param_1->m_cb = 7;
  return 0x15;
}

