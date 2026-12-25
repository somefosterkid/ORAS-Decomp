//! 0x001027B8 sub_main_001027B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFE54(...);
extern "C" int sub_main_002FFE7A(int, int *);
extern "C" undefined4 sub_main_001027B8(s32 unused, int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_1;
  if (param_2 != 0) {
    iStack_14 = param_1 + param_2 + -1;
  }
  iStack_18 = param_1;
  uVar1 = sub_main_002FFE54(param_3,&iStack_18,param_4, 0x4669447B);
  if (param_2 != 0) {
    sub_main_002FFE7A(0,&iStack_18);
  }
  return uVar1;
}

