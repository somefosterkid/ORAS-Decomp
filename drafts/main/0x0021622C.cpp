//@flags: O2
//! 0x0021622C sub_main_0021622C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0060EF28[];
//! 0x0021622C sub_main_0021622C
extern "C" void sub_main_0021622C(void)
{
  int k83 = 10;
  int iVar1;
  
  iVar1 = ((int)data_0060EF28);
  if (*(char *)(((int)data_0060EF28) + 5) == '\0') {
    *(undefined1 *)(((int)data_0060EF28) + 5) = 1;
    sub_main_0021622C();
    *(undefined4 *)(iVar1 + 0x60) = 5;
    sub_main_0021622C();
    *(undefined4 *)(iVar1 + 0x5c) = 2000;
    sub_main_0021622C();
    *(undefined4 *)(iVar1 + 100) = k83;
    *(undefined4 *)(iVar1 + 0x68) = 0xf;
  }
  return;
}

