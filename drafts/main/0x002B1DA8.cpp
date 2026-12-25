//@flags: fpreg
//! 0x002B1DA8 sub_main_002B1DA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125618(...);
extern "C" void sub_main_00143F18(...);
extern "C" void sub_main_002B1DA8(int param_1,int param_2,int param_3)
{
  int param_1_c = param_1;
  bool bVar1;
  int iStack_18;
  undefined1 auStack_14 [8];
  
  iStack_18 = *(int *)(param_1_c + 0x130);
  while( true ) {
    bVar1 = iStack_18 != *(int *)(param_1_c + 0x138);
    if (bVar1) {
      param_3 = iStack_18;
    }
    if (!bVar1 || iStack_18 == param_2) break;
    iStack_18 = *(int *)(param_3 + 0xc);
  }
  sub_main_00143F18(auStack_14,param_1_c + 300,&iStack_18);
  sub_main_00125618(param_1_c,param_2);
  return;
}

