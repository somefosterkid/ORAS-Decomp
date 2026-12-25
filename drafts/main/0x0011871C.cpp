//@flags: O2
//! 0x0011871C sub_main_0011871C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(undefined4 *, int, int);
extern "C" void sub_main_00125140(int, int);
//! 0x0011871C sub_main_0011871C
extern "C" void sub_main_0011871C(undefined4 *param_1)
{
  int k9 = 0x11866c;
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  iVar1 = sub_main_00124A10(&uStack_10,8,0x30001);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x11866c);
  }
  *param_1 = uStack_10;
  param_1[1] = uStack_c;
  return;
}

