//@flags: O1
//! 0x0021BD80 sub_main_0021BD80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short sub_main_00173520(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0021BD80(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  short sVar2;
  short asStack_20 [6];
  
  if ((*(char *)(param_2 + 0x24) == '\0') || (*(short *)(param_1 + 0xec) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    sub_main_00178848(asStack_20, 0, 0, 0);
    sVar2 = sub_main_00173520(0xffff);
    *(short *)(param_1 + 0xec) = sVar2 + asStack_20[0];
    if (*(short *)(param_1 + 0xec) == 0) {
      *(undefined2 *)(param_1 + 0xec) = 1;
    }
    *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_1 + 0xec);
  }
  return;
}

