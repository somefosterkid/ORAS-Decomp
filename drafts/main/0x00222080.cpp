//! 0x00222080 sub_main_00222080
// fuzzy twin of 0x002A0B40 sub_main_002A0B40 (tools/g6/fuzzytwin.py, similarity 0.851)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017874C(...);
extern "C" int sub_main_00205CC0(...);
extern "C" int sub_main_00205E28(...);
extern "C" void sub_main_00222080(s32 unused, undefined4 *param_1, int *param_2)
{
  undefined1 auStack_80[96];
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  sub_main_0017874C(auStack_80);
  (**(code **)(*param_2 + 8))(param_2,auStack_80);
  sub_main_00205CC0(auStack_80,0xffffffff);
  sub_main_00205E28(auStack_80);
  *param_1 = (int)uStack_48;
  param_1[1] = (int)((ulonglong)uStack_48 >> 0x20);
  param_1[2] = uStack_40;
  return;
}