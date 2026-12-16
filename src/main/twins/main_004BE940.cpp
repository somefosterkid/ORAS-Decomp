//! 0x004BE940 sub_main_004BE940
// twin of 0x0032900C sub_main_0032900C (tools/g6/twinxfer.py, distance 0)
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004BE940(u8 *param_1)
{
  u8* param_1_c49 = param_1;
  return (*(uint *)(param_1_c49 + 0x2c) & 3) * 0x20 + ((*(uint *)(param_1_c49 + 0x2c) & 0xf) >> 2) * 0x14 +
         *(int *)(param_1_c49 + 0x34);
}