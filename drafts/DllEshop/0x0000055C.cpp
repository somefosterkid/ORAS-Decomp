//@flags: O2
//! DllEshop:0x0000055C sub_DllEshop_0000055C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllEshop_00003380[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllEshop_00000180(void);
extern "C" void sub_DllEshop_0000055C(undefined4 *param_1)
{
  *(void **)param_1 = data_DllEshop_00003380;
  if (param_1[5] != 0) {
    sub_DllEshop_00000180();
    param_1[5] = 0;
  }
  _ZdlPv(param_1);
  return;
}

