//! DllTradelist:0x000043EC sub_DllTradelist_000043EC
#include "types.h"
#include "DllTradelist/Unk_sub_DllTradelist_000043EC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllTradelist_000043EC(Unk_sub_DllTradelist_000043EC_Arg0 *param_1) {
  undefined4 uVar1;
  
  if (param_1->m_2755 == '\0') {
    uVar1 = 5;
  }
  else {
    param_1->m_2755 = 0;
    uVar1 = param_1->m_C;
  }
  return uVar1;
}

