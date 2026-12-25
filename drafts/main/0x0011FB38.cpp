//! 0x0011FB38 sub_main_0011FB38
// fuzzy twin of 0x00406E94 sub_main_00406E94 (tools/g6/fuzzytwin.py, similarity 0.867)
//@flags: O2
#include "types.h"
extern "C" int sub_0014EA9C(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0011FB38(int param_1,uint param_2)
{
  byte *pbVar1;
  
  if (param_2 != 0) {
    if (param_2 < 0x3000) {
      if (0xD00 <= param_2) {
        sub_0014EA9C(0, 0, 0);
        return;
      }
      pbVar1 = (byte *)(param_1 + (param_2 >> 3) + 0x2f4);
    }
    else {
      if (0x40 <= (int)(param_2 - 0x3000)) { sub_0014EA9C(0, 0, 0); return; }
      pbVar1 = (byte *)(((int)((param_2 - 0x3000) +
                              ((uint)((int)(param_2 - 0x3000) >> 0x1f) >> 0x1d)) >> 3) + 0x5f4f80);
    }
    if (pbVar1 != (byte *)0x0) {
      *pbVar1 = *pbVar1 | (byte)(1 << (param_2 & 7));
    }
  }
  return;
}