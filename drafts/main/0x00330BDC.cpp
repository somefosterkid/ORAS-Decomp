//! 0x00330BDC sub_main_00330BDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00330BDC(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  uint iVar2;
  int iVar3; u8 *iVar3_p;
  
  if (*(char *)(param_1 + 0x260) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x260) = 1;
  { undefined1 *at_1 = (undefined1 *)(param_1 + 0x261); *at_1 = 0; }
  iVar1 = 0;
  iVar2 = 9;
  do {
    iVar3_p = param_1 + iVar1 * 8;
    iVar2 = iVar2 + -1;
    *(undefined4 *)((u8 *)iVar3_p + 0x218) = 0xffffffff;
    *(undefined4 *)((u8 *)iVar3_p + 0x21c) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

