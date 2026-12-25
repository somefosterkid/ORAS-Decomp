//@flags: thumb5
//! 0x001048A0 sub_main_001048A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001048A0(int param_1,int param_2,int param_3,int param_4,code *param_5)
{
  int param_2_c = param_2;
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1;
  if (param_5 != (code *)0x0) {
    while (bVar2 = param_4 != 0, param_4 = param_4 + -1, bVar2) {
      (*param_5)(iVar1,param_2_c);
      param_2_c = param_2_c + param_3;
      iVar1 = iVar1 + param_3;
    }
  }
  return param_1;
}

