//! 0x00124470 sub_main_00124470
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00124470(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar1 = sub_main_00124A10(param_1,4,0xb0000);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x1242fc);
  }
  iVar1 = sub_main_00124A10((void *)((int)param_1 + 4),0x800,0xb0001);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x124318);
  }
  iVar1 = sub_main_00124A10((void *)((int)param_1 + 0x804),0x800,0xb0002);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x124338);
  }
  iVar1 = sub_main_00124A10(&uStack_10,4,0xb0003);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x124354);
  }
  *(undefined2 *)((int)param_1 + 0x1004) = (undefined2)uStack_10;
  *(undefined2 *)((int)param_1 + 0x1006) = ((u16)((ulonglong)(uStack_10) >> 16));
  return;
}

