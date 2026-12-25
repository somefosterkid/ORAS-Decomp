//! 0x00494474 sub_main_00494474
#include "types.h"
#include "main/Unk_main_flow_0033BDD8_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" uint sub_main_00494474(Unk_main_flow_0033BDD8_A1 *param_1)
{
  if (((uint)param_1 & 3) != 0) {
    sub_main_0011F074(0, 0, 0);
  }
  return (param_1->m_0 & 0x3f) >> 3;
}

