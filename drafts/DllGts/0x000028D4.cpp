//! DllGts:0x000028D4 sub_DllGts_000028D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_0000024C(...);
extern int data_00020328;
extern int data_00002920;
extern "C" undefined4 * sub_DllGts_000028D4(undefined4 *param_1)
{
  *param_1 = data_00020328;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))((int *)param_1[9]);
  }
  if (param_1[1] != 0) {
    sub_DllGts_0000024C();
    _ZdlPv();
  }
  return param_1;
}

