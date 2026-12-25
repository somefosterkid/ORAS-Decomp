//! 0x00501090 sub_main_00501090
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00501130;
extern int data_00501134;
extern undefined4 data_00501138;
extern "C" void sub_main_00501090(void)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = data_00501134;
  iVar1 = data_00501130;
  *(int *)(data_00501134 + 4) = data_00501130;
  *(int *)(iVar2 + 0xc) = iVar1 + 3;
  uVar4 = iVar1 + 6;
  *(uint *)(iVar2 + 0x14) = uVar4;
  uVar4 = uVar4 | (int)uVar4 >> 0x12;
  *(uint *)(iVar2 + 0x1c) = uVar4;
  *(uint *)(iVar2 + 0x24) = uVar4 + 3;
  *(uint *)(iVar2 + 0x2c) = uVar4 + 6;
  uVar4 = uVar4 + 9;
  *(uint *)(iVar2 + 0x34) = uVar4;
  uVar4 = uVar4 | (int)uVar4 >> 0x11;
  *(uint *)(iVar2 + 0x3c) = uVar4;
  *(uint *)(iVar2 + 0x44) = uVar4 + 3;
  *(uint *)(iVar2 + 0x4c) = uVar4 + 6;
  uVar4 = uVar4 + 9;
  *(uint *)(iVar2 + 0x54) = uVar4;
  uVar4 = uVar4 | (int)uVar4 >> 0x12;
  *(uint *)(iVar2 + 0x5c) = uVar4;
  *(uint *)(iVar2 + 100) = uVar4 + 3;
  uVar3 = data_00501138;
  *(undefined4 *)(iVar2 + 0x6c) = data_00501138;
  *(undefined4 *)(iVar2 + 0x84) = uVar3;
  *(undefined4 *)(iVar2 + 0x9c) = uVar3;
  *(undefined4 *)(iVar2 + 0xb4) = uVar3;
  *(undefined4 *)(iVar2 + 0xcc) = uVar3;
  *(undefined4 *)(iVar2 + 0xe4) = uVar3;
  *(undefined4 *)(iVar2 + 0xfc) = uVar3;
  *(undefined4 *)(iVar2 + 0x114) = uVar3;
  *(undefined4 *)(iVar2 + 300) = uVar3;
  *(undefined4 *)(iVar2 + 0x144) = uVar3;
  *(undefined4 *)(iVar2 + 0x15c) = uVar3;
  return;
}

