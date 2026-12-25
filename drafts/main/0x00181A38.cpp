//! 0x00181A38 sub_main_00181A38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00332F98(...);
extern "C" void sub_main_00181A38(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)
{
  uint param_2_c = param_2;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (param_2_c == 0) {
      return;
    }
    if ((((param_2_c & 1) != 0) && (iVar2 < 0x10)) &&
       (iVar1 = *(int *)(param_1 + iVar2 * 4 + 0x90), iVar1 != 0)) {
      sub_main_00332F98(iVar1,param_3,param_4,sub_main_00332F98);
    }
    iVar2 = iVar2 + 1;
    param_2_c = param_2_c >> 1;
  } while (iVar2 < 0x10);
  return;
}

