//@flags: O2
//! DllTradelist:0x0000B880 sub_DllTradelist_0000B880
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000DB64[];
extern u8 data_DllTradelist_0000DC88[];
extern "C" int sub_DllTradelist_00000180(...);
extern "C" int sub_DllTradelist_00000370(...);
extern "C" int sub_DllTradelist_00000B68(...);
extern "C" int sub_DllTradelist_00000B70(...);
extern "C" undefined4 * sub_DllTradelist_0000B880(undefined4 *param_1)
{
  *param_1 = ((int)data_DllTradelist_0000DC88);
  sub_DllTradelist_00000B68(param_1[8]);
  sub_DllTradelist_00000370();
  sub_DllTradelist_00000B70();
  *param_1 = ((int)data_DllTradelist_0000DB64);
  if (param_1[5] != 0) {
    sub_DllTradelist_00000180();
    param_1[5] = 0;
  }
  return param_1;
}

