//! 0x0028DC9C sub_main_0028DC9C
// fuzzy twin of 0x00294484 sub_main_00294484 (tools/g6/fuzzytwin.py, similarity 0.929)
// fuzzy twin of 0x0026E64C sub_main_0026E64C (tools/g6/fuzzytwin.py, similarity 0.897)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D9410[];
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_002AD0D4(...);
extern "C" int sub_main_0028DC9C(s32 unused, undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_005D9410);
  sub_main_00160F18(param_1[0xc]);
  iVar1 = sub_main_002AD0D4(param_1 + 9);
  iVar1 = sub_main_002AD0D4(iVar1 + -0xc);
  iVar1 = sub_main_0018627C(iVar1 + -8);
  return iVar1 + -0x10;
}