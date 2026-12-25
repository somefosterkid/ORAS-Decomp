//@flags: fpreg
//! 0x00181958 sub_main_00181958
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00333688(...);
//! 0x00181958 sub_main_00181958
extern "C" void sub_main_00181958(int param_1,uint param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (param_2 == 0) {
      return;
    }
    if ((((param_2 & 1) != 0) && (iVar2 < 0x10)) &&
       (iVar1 = *(int *)(param_1 + iVar2 * 4 + 0x90), iVar1 != 0)) {
      s8 iVar1_t16 = iVar1;
      sub_main_00333688((iVar1_t16 & 0xffff),param_3);
    }
    iVar2 = iVar2 + 1;
    param_2 = param_2 >> 1;
  } while (iVar2 < 0x10);
  return;
}

