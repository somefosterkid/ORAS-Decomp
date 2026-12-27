//@flags: fpreg
//! 0x00349484 sub_main_00349484
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00349484(uint param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  uVar6 = *(undefined4 *)(param_1 + 0x44);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    puVar3 = (undefined4 *)( * ( u8 * * ) (param_1 + 0x294) + iVar1 * 0x30);
    *puVar3 = uVar4;
    puVar3[1] = uVar5;
    puVar3[2] = uVar6;
    iVar1 = iVar2;
  } while (iVar2 < 0x78);
  return param_1;
}

