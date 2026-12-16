//! DllPorocCase:0x000095D0 sub_DllPorocCase_000095D0
#include "types.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000095D0_Arg0_74.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000095D0_Arg0_78.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_000095D0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllPorocCase_000095D0(Unk_sub_DllPorocCase_000095D0_Arg0 *param_1) {
  switch(param_1->m_7c) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
    switch(param_1->m_74->m_dd) {
    case 1:
      return 1;
    case 2:
      return 2;
    case 3:
      return 3;
    case 4:
      return 4;
    case 5:
      return 5;
    case 6:
      return 6;
    case 7:
      return 7;
    case 8:
      return 8;
    case 9:
      return 9;
    case 10:
      return 10;
    case 0xb:
      return 0xc;
    }
    break;
  case 4:
    if (param_1->m_78->m_90 == 0) {
      return 0xb;
    }
  }
  return 0;
}

