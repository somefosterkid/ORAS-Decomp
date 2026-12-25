//! 0x002A084C sub_main_002A084C
// twin of DllGts:0x00001EE8 sub_DllGts_00001EE8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163E4C(...);
extern "C" int sub_main_002A084C(undefined4 *param_1)
{
  undefined4*param_1_c = param_1;
  int k46 = 0x202e0;
  int iVar1;
  
  *param_1 = 0x202e0;
  param_1[2] = 0x20290;
  iVar1 = sub_main_00163E4C(param_1 + 0xe);
  iVar1 = sub_main_00163E4C(iVar1 + -0x20);
  return iVar1 + -0x18;
}