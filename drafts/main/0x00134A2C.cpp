//@flags: fpreg
//! 0x00134A2C sub_main_00134A2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001499B0(u8 *, int, int);
extern "C" undefined4 sub_main_00134A2C(u8 *param_1, undefined4 param_2) {
  s32 k0 = 0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x28);
  puVar3 = (undefined4 *)(iVar1 + 3U & 0xfffffffc);
  puVar2 = puVar3 + 4;
  if (puVar2 <= *(undefined4 **)(param_1 + 0x2c)) {
    sub_main_001499B0(param_1,iVar1,(int)puVar2 - iVar1);
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = k0;
      puVar3[1] = iVar1;
      *puVar3 = param_2;
      puVar3[3] = 0;
      puVar3[2] = *(undefined4 *)(param_1 + 0x2c);
      puVar3[3] = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 **)(param_1 + 0x30) = puVar3;
      return 1;
    }
  }
  return 0;
}
