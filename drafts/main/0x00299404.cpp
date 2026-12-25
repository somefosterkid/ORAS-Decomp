//@flags: fpreg
//! 0x00299404 sub_main_00299404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F3C8(...);
extern "C" void sub_main_002990C8(undefined4 *);
extern int data_005DA41C;
extern undefined4 data_005DA06C[];
extern "C" undefined4 * sub_main_00299404(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = data_005DA41C;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = sub_main_0017F3C8(param_1 + 4);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  iVar1 = sub_main_0017F3C8(iVar1 + 8);
  puVar2 = (undefined4 *)(iVar1 + -0x28);
  *(undefined4 * *)puVar2 = data_005DA06C;
  undefined4 * puVar2_t15 = puVar2;
  sub_main_002990C8(puVar2_t15);
  return puVar2;
}

