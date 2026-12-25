//@flags: fpregO2
//! DllPorocCase:0x00002AC0 sub_DllPorocCase_00002AC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllPorocCase_000109C4[];
extern "C" int sub_DllPorocCase_00000214(undefined4 *);
extern "C" int sub_DllPorocCase_000004EC(undefined4 *);
extern "C" void sub_DllPorocCase_00002AC0(undefined4 *param_1)
{
  *param_1 = ((int)data_DllPorocCase_000109C4);
  sub_DllPorocCase_000004EC(param_1);
                    /* WARNING: Could not recover jumptable at 0x00000214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllPorocCase_00000214(param_1);
  return;
}

