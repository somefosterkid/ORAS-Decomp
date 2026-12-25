//@flags: O2
//! 0x0011A1CC sub_main_0011A1CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int param_1);
extern int data_006967D8;
extern "C" void sub_main_0011A1CC(int *param_1)
{
  int iVar1;
  
  if (*(char *)(data_006967D8 + 5) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = data_006967D8 + 0x18;
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    sub_main_00125918(0x2b);
  }
  return;
}

