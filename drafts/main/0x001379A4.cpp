//! 0x001379A4 sub_main_001379A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00164A34(...);
//! 0x001379A4 sub_main_001379A4
extern "C" void sub_main_001379A4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,void *param_4, undefined1 param_5,undefined2 param_6,undefined2 param_7)
{
  uint uVar1;
  *param_1 = param_2;
  bool bVar2;
  
  bVar2 = param_4 == (void *)0x0;
  if (bVar2) {
    param_4 = (void *)0x0;
  }
  param_1[1] = param_3;
  if (!bVar2) {
    uVar1 = sub_main_00164A34(param_4);
    param_4 = (void *)(uVar1 >> 3);
  }
  ((void * *)param_1)[2] = param_4;
  *(undefined1 *)(param_1 + 4) = param_5;
  *(undefined2 *)((int)param_1 + 0xe) = param_6;
  *(undefined2 *)(param_1 + 3) = param_7;
  return;
}

