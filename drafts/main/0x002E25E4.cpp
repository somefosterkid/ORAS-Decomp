//! 0x002E25E4 sub_main_002E25E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001461F4(...);
extern int data_0062ABD0;
extern int data_0062ABE0;
extern int data_002E2830;
extern "C" undefined4 sub_main_002E25E4(void)
{
  int iVar1;
  int iVar2;
  
  iVar1 = data_0062ABD0;
  if (*(char *)(data_0062ABD0 + 1) == '\0') {
    iVar2 = sub_main_001461F4( 0x866,0xc,0x1f);
    *(ulonglong *)(iVar1 + 0x10) =
         (longlong)iVar2 * (longlong)data_0062ABE0 + (ulonglong)(data_0062ABE0 - 1);
    *(undefined1 *)(iVar1 + 1) = 1;
  }
  return ((int)&data_002E2830);
}

