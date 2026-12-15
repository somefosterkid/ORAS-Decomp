//! 0x00465DBC sub_main_00465DBC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00465DBC(u8 *param_1,uint param_2,uint param_3)

{
  if ((param_2 & 1) != 0) {
    *(uint *)(param_1 + 0x574) = *(uint *)(param_1 + 0x574) & 0xfffffffe | param_3;
  }
  if ((param_2 & 2) != 0) {
    *(uint *)(param_1 + 0x574) = *(uint *)(param_1 + 0x574) & 0xfffffffd | param_3 << 1;
  }
  return;
}

