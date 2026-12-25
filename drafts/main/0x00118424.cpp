//! 0x00118424 sub_main_00118424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124054(int * *);
extern "C" void sub_main_00125140(int, int);
extern "C" int sub_main_00132590(int, int, int, int, int, undefined4 *);
extern "C" undefined4 sub_main_00118424(undefined4 param_1)
{
  undefined4 param_1_c = param_1;
  int iVar1;
  int *ua_r5;
  undefined4 ist_00000000;
  undefined4 ist_00000004;
  undefined4 *puVar2;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piStack_24 = (int *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  puVar2 = &uStack_20;
  iVar1 = sub_main_00124054(&piStack_24);
  if (-1 < iVar1) {
    iVar1 = 0;
    ua_r5 = piStack_24;
  }
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x118394);
  }
  iVar1 = sub_main_00132590(param_1_c,0,0,ist_00000000,ist_00000004,puVar2);
  if ((iVar1 < 0) && ((**(code **)(*ua_r5 + 0x30))(ua_r5), iVar1 < 0)) {
    sub_main_00125140(iVar1,0x1183d4);
  }
  return 0;
}

