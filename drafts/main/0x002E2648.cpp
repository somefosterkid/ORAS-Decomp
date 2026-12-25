//! 0x002E2648 sub_main_002E2648
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001461F4(...);
extern char data_0062ABD0[];
extern int data_0062ABD8;
extern "C" undefined4 sub_main_002E2648(void)
{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = data_0062ABD0;
  if (*data_0062ABD0 == '\0') {
    iVar2 = sub_main_001461F4( 0x76C,1);
    *(longlong *)(pcVar1 + 8) = (longlong)iVar2 * (longlong)data_0062ABD8;
    *pcVar1 = '\x01';
  }
  return ((int)&data_0062ABD8);
}

