//! 0x00235B08 sub_main_00235B08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00235B08(u8 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (!(*(char *)(data_006124E0 + 0x11) == '\0')) {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x88;
  } else {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x58;
  }
  sub_main_0017E9BC();
  *(undefined1 *)(param_1 + 0x3c) = 1;
  sub_main_0017EA10(iVar2);
  return;
}

