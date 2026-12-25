//! 0x0019B428 sub_main_0019B428
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0019B428 sub_main_0019B428
extern "C" void sub_main_0019B428(undefined4 param_1,uint param_2,code *param_3)
{
  
  if ((param_2 & 0xfffffffe) != 0) {
    param_2 = param_2 + 1;
  }
  {
    u8 iStack_8;
    (&iStack_8)[-param_2] = param_2 * 4;
  }
  {
    undefined1 auStack_4 [4];
    int k32 = 4;
    (*param_3)(param_1,auStack_4 + param_2 * -k32);
  }
  return;
}

