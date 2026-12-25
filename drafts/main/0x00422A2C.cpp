//! 0x00422A2C sub_main_00422A2C
// twin of 0x00237B88 sub_main_00237B88 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ushort sub_main_0016995C(undefined4 *);
extern "C" int sub_main_00294B7C(undefined4 *);
extern int data_005D6294;
extern "C" void sub_main_00422A2C(undefined4 *param_1)
{
  *(int * *)param_1 = &data_005D6294;
  sub_main_0016995C(param_1);
  sub_main_00294B7C(param_1);
  return;
}