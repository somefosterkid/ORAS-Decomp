//! DllGts:0x00001CF4 sub_DllGts_00001CF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_00020220[];
extern "C" int sub_DllGts_0000018C(...);
extern "C" undefined4 * sub_DllGts_00001CF4(undefined4 *param_1)
{
  *param_1 = ((int)data_DllGts_00020220);
  sub_DllGts_0000018C(param_1[8]);
  return param_1;
}

