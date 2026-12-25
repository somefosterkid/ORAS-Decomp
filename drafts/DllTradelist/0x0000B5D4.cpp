//! DllTradelist:0x0000B5D4 sub_DllTradelist_0000B5D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000188(...);   // CRO import stub (Ghidra: jump through data_0000018C)
extern "C" int sub_DllTradelist_00000B40(...);
extern u8 data_DllTradelist_0000DC68[];
extern code * data_0000018C;
extern "C" void sub_DllTradelist_0000B5D4(undefined4 *param_1)
{
  *param_1 = ((int)data_DllTradelist_0000DC68);
  sub_DllTradelist_00000B40(param_1[1]);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1]);
    param_1[1] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00000188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllTradelist_00000188(param_1);
  return;
}

