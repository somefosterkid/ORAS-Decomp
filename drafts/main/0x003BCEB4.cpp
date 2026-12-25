//! 0x003BCEB4 sub_main_003BCEB4
// twin of DllField:0x00028FB8 sub_DllField_00028FB8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_main_005DEC34[];
extern "C" int sub_main_003BB1D4(...);
extern "C" void sub_main_003BAFB4(...);
extern "C" void sub_main_003BCEB4(undefined4 *param_1)
{
  *param_1 = ((int)data_main_005DEC34);
  sub_main_003BAFB4(param_1);
                    /* WARNING: Could not recover jumptable at 0x00001900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_main_003BB1D4(param_1);
  return;
}