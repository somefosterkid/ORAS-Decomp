//@flags: fpreg
//! 0x0024DC78 sub_main_0024DC78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(...);
extern "C" int sub_main_0018BEE4(...);
extern int data_005D6AF8;
//! 0x0024DC78 sub_main_0024DC78
extern "C" int sub_main_0024DC78(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  s16 k23 = 0x80000000;
  undefined4 param_3_c5;
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = data_005D6AF8;
  iVar1 = sub_main_0018BEE4(param_1 + 1, param_2);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x1a) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = k23;
  puVar2 = (undefined4 *)sub_main_00184910(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
  }
  *(undefined4 **)(iVar1 + 8) = puVar2;
  return iVar1 + -4;
}

