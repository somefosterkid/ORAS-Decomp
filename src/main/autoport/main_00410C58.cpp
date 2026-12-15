//! 0x00410FC4 sub_main_00410FC4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0040F030(...);
extern "C" int sub_main_00416DC8(...);
extern "C" void sub_main_00410FC4(int param_1)

{
  int iVar1;
  
  sub_main_0040F030();
  iVar1 = 0;
  do {
    sub_main_00416DC8(param_1 + iVar1 * 0x12 + 0x50);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return;
}

