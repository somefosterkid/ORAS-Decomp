//@flags: fpreg
//! 0x00430114 sub_main_00430114
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0010AD58(void);
extern int data_005DFD4C;
extern "C" void sub_main_00430114(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_0010AD58();
  puVar1[6] = 0;
  *(int * *)puVar1 = &data_005DFD4C;
  return;
}

