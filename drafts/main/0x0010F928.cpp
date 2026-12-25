//! 0x0010F928 sub_main_0010F928
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A0C0(int, undefined4 *, undefined2 *);
extern "C" int sub_main_0011A198(undefined4 *);
extern "C" int sub_main_0011A1CC(undefined4 *);
extern "C" int sub_main_0011A258(...);
extern "C" void sub_main_0010F928(undefined4 *param_1,undefined2 *param_2)
{
  int iVar1;
  undefined4 uStack_20;
  undefined2 auStack_1c [2];
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  uStack_20 = 0;
  auStack_1c[0] = 0;
  iVar1 = sub_main_0011A1CC(&uStack_18);
  if (iVar1 >= 0) {
    sub_main_0011A0C0(uStack_18,&uStack_20,auStack_1c);
  } else {
    iVar1 = sub_main_0011A198(auStack_14);
    if (-1 < iVar1) {
      sub_main_0011A258(auStack_14[0],&uStack_20,auStack_1c);
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uStack_20;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = auStack_1c[0];
  }
  return;
}

