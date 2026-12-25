//@flags: fpregO2
//! 0x00135AF0 sub_main_00135AF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_00132CC8(...);
//! 0x00135AF0 sub_main_00135AF0
extern "C" int sub_main_00135AF0(int param_1,int param_2,int param_3)
{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else if (param_3 == 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = param_1;
    if (param_3 == 2) {
      iVar1 = 2;
    }
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    iVar1 = sub_main_00132CC8(param_1 + 4,param_2,param_2,param_2 >> 0x1f,iVar1);
    if ((u32)iVar1 < 0) {
      sub_main_00125140(iVar1,0x135574);
    }
    return 1;
  }
  int k32 = 4;
  iVar1 = sub_main_00132CC8(param_1 + k32,param_2,param_2,param_2 >> 0x1f,iVar1);
  *(int *)(param_1 + 0x18) = iVar1;
  return (iVar1 >> 0x1f) + 1;
}

