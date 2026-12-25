//! 0x002C20C4 sub_main_002C20C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002C2380(...);
extern "C" void sub_main_002C27FC(...);
extern "C" undefined4 sub_main_002C2664(...);
extern "C" undefined4 sub_main_002C20C4(void)
{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = ((char *)0xE5D40000U);
  uVar2 = ((undefined4)0xE3500000);
  if ((*((char *)0xE5D40000U) != '\0') && (uVar2 = ((undefined4)0x59F0034), ((char *)0xE5D40000U)[1] == '\0')) {
    sub_main_002C2380(2);
    pcVar1[1] = '\x01';
    sub_main_002C27FC();
    sub_main_002C2664();
    uVar2 = 0;
  }
  return uVar2;
}

