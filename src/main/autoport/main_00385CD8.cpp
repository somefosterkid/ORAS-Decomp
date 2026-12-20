//! 0x00385F64 sub_main_00385F64
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00385F64(u8 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  if (param_4 == 0x85) {
    **(int **)(param_1 + 4) = (param_3 & 0xfffffff) << 3;
  }
  else if (param_4 == 0x82) {
    *(ushort *)(*(u8 **)(param_1 + 4) + 4) = (ushort)((param_3 << 5) >> 0x15);
    *(ushort *)(*(u8 **)(param_1 + 4) + 6) = (ushort)param_3 & 0x7ff;
  }
  else if (param_4 == 0x8e) {
    *(byte *)(*(u8 **)(param_1 + 4) + 8) = (byte)param_3 & 0xf;
  }
  return 0;
}

