//! 0x0015EB7C sub_main_0015EB7C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_0015EB7C(undefined4 param_1)
{
  armintr_svc60();
  if (((ulonglong)(param_1) << 32 | (ulonglong)(u32)(4))) return 1; return 0;
}

