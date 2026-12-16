//! DllEshop:0x000005C8 sub_DllEshop_000005C8
#include "types.h"
#include "DllEshop/Unk_sub_DllEshop_000005C8_Arg0_40.h"
#include "DllEshop/Unk_sub_DllEshop_000005C8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined1 sub_DllEshop_000005C8(Unk_sub_DllEshop_000005C8_Arg0 *param_1) {
  if ((param_1->m_40->m_8c == '\0') &&
     (param_1->m_b8 == '\x01' || param_1->m_b8 == '\x02')) {
    return param_1->m_c8;
  }
  return 0x14;
}

