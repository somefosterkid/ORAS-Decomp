//! 0x00188A0C sub_main_00188A0C
// fuzzy twin of 0x00181C30 sub_main_00181C30 (tools/g6/fuzzytwin.py, similarity 0.758)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00333218(...);
extern "C" void sub_main_00188A0C(float param_1,int param_2,uint param_3,undefined4 param_4)
{
  uint param_3_c = param_3;
  int a0;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_3_c == 0) {
      return;
    }
    if ((((param_3_c & 1) != 0) && (iVar1 < 0x10)) &&
       (a0 = *(int *)(param_2 + iVar1 * 4 + 0x90), a0 != 0)) {
      sub_main_00333218(a0,param_4,param_1);
    }
    iVar1 = iVar1 + 1;
    param_3_c = param_3_c >> 1;
  } while (iVar1 < 0x10);
  return;
}