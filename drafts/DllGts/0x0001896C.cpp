//! DllGts:0x0001896C sub_DllGts_0001896C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001EC(...);   // CRO import stub (Ghidra: jump through data_000001F0)
extern "C" int sub_DllGts_00000E14(...);
extern u8 data_DllGts_000209A4[];
extern code * data_000001F0;
extern "C" void sub_DllGts_0001896C(s32 unused, undefined4 *param_1)
{
  *param_1 = ((int)data_DllGts_000209A4);
  sub_DllGts_00000E14(param_1[1]);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1]);
    param_1[1] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000001ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllGts_000001EC(param_1);
  return;
}

