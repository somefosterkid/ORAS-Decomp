//@flags: O2
//! 0x0050D7E4 sub_main_0050D7E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E0BC;
extern int * data_0066E008;
extern u32 data_0061E0C0;
extern "C" void sub_main_0050D7E4(void)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar2 = data_0066E008;
  iVar1 = data_0061E0BC;
  puVar3 = (undefined4 *)*data_0066E008;
  uVar4 = (int)puVar3 - *(int *)(*(int *)(data_0061E0BC + 0x9c) + 4);
  *(uint *)(*(int *)(data_0061E0BC + 0x9c) + 0xc) = uVar4;
  if (((uVar4 & 8) != 0) && (puVar3 < (undefined4 *)data_0061E0C0)) {
    puVar3[1] = ((int)0x8025E);
    *puVar3 = 0;
    *piVar2 = (int)(puVar3 + 2);
  }
  *(undefined1 *)(iVar1 + 0x13) = 1;
  *(int *)(iVar1 + 0x168) = *piVar2 - *(int *)(*(int *)(iVar1 + 0x9c) + 4);
  *(undefined4 *)(iVar1 + 0x16c) = *(undefined4 *)(*(int *)(iVar1 + 0x9c) + 0x20);
  return;
}

