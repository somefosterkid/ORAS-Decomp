//! 0x001FFCB4 sub_main_001FFCB4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001FFCB4(uint param_1)
{
  int ua_r4;
  
  armintr_svc50();
  if ((param_1 & 0x80000000) == 0) {
    param_1 = *(uint *)(ua_r4 + 4);
  }
  return param_1;
}

