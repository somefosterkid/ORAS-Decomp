//! 0x002C2720 sub_main_002C2720
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int FUN_002c20ac(...);
extern int data_0062B4D8[];
extern int data_002C278C;
extern "C" void sub_main_002C2720(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = data_0062B4D8;
  iVar2 = *data_0062B4D8;
  if (iVar2 != 0) {
    __aeabi_vec_dtor(iVar2 + 0x1d8,&data_002C278C,0x1cc,4);
    FUN_002c20ac(iVar2);
    *piVar1 = 0;
  }
  return;
}

