//! 0x001004B8 sub_main_001004B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002FE1CE(int, int *, int, int);
extern "C" int sub_main_002FEF34(int, int *);
extern "C" uint sub_main_001004B8(s32 unused, int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_1;
  if (param_2 != 0) {
    iStack_14 = param_2 * 2 + param_1 + -2;
  }
  iStack_18 = param_1;
  uVar1 = sub_main_002FE1CE(param_3,&iStack_18,param_4,0x2fedc1);
  if (param_2 != 0) {
    iStack_14 = iStack_14 + 2;
    sub_main_002FEF34(0,&iStack_18);
  }
  if (param_2 <= uVar1) {
    return 0xffffffff;
  }
  return uVar1;
}

