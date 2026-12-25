//! 0x001F68CC sub_main_001F68CC
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(u8 *);
extern "C" void sub_main_001F68CC(u8 *param_1)
{
  u8 *param_1_s = param_1;
  { u8 *sb0 = param_1 + 0x4; if (*(int *)(sb0 + 0x0) != 0) {
    armintr_svc35();
    *(undefined4 *)(sb0 + 0x0) = 0;
  } }
  _ZdlPv(param_1_s);
  return;
}

