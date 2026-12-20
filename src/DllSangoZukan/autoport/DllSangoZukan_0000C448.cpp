//! DllSangoZukan:0x0000C448 sub_DllSangoZukan_0000C448
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllSangoZukan_0000C448(u8 *param_1,int param_2)

{
  *(undefined4 *)(*(u8 **)(param_1 + 4) + 0xbfc) = 0;
  if (param_2 == 2) {
    **(undefined4 **)(param_1 + 8) = 4;
    **(undefined4 **)(param_1 + 0xc) = 0;
  }
  else if (param_2 == 0x2c) {
    **(undefined1 **)(param_1 + 0x10) = 1;
  }
  else if (param_2 == 0) {
    **(undefined4 **)(param_1 + 8) = 5;
    **(undefined4 **)(param_1 + 0xc) = 1;
  }
  else if (param_2 == 1) {
    **(undefined4 **)(param_1 + 8) = 0;
    **(undefined4 **)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(*(u8 **)(param_1 + 4) + 0xbfc) = 1;
  }
  return 0;
}

