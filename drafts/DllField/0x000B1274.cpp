//@flags: fpregO2
//! DllField:0x000B1274 sub_DllField_000B1274
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllField_0010A9EC[];
extern "C" void sub_DllField_00000240(void* ptr);
extern "C" void sub_DllField_00071260(...);
extern "C" void sub_DllField_000B1274(undefined4 *param_1)
{
  *param_1 = ((int)data_DllField_0010A9EC);
  param_1[5] = 0;
  sub_DllField_00071260(param_1);
                    /* WARNING: Could not recover jumptable at 0x00000240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllField_00000240(param_1);
  return;
}

