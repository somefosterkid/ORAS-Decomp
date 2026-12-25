//@flags: O2
//! DllTradelist:0x00001120 sub_DllTradelist_00001120
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000DB84[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTradelist_00000218(...);
extern "C" int sub_DllTradelist_00000220(...);
extern "C" void sub_DllTradelist_00001120(undefined4 *param_1)
{
  *(const void **)&(*param_1) = data_DllTradelist_0000DB84;
  if ((int *)param_1[0x371] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x371] + 8))((int *)param_1[0x371]);
  }
  if ((int *)param_1[0x370] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x370] + 8))((int *)param_1[0x370]);
  }
  sub_DllTradelist_00000218(param_1[1]);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1]);
    param_1[1] = 0;
  }
  sub_DllTradelist_00000220(param_1[0x476]);
  _ZdlPv(param_1);
  return;
}

