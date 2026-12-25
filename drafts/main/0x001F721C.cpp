//@flags: O2
//! 0x001F721C sub_main_001F721C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001F721C(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9)
{
  undefined4 param_5_c = param_5;
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x80d0144;
  *(undefined4 *)(iVar2 + 0x84) = param_3;
  *(undefined4 *)(iVar2 + 0x88) = param_4;
  *(undefined4 *)(iVar2 + 0x8c) = param_5_c;
  *(int *)(iVar2 + 0x90) = param_7;
  *(int *)(iVar2 + 0x94) = param_9;
  *(uint *)(iVar2 + 0x98) = param_7 << 4 | 10;
  *(undefined4 *)(iVar2 + 0x9c) = param_6;
  *(uint *)(iVar2 + 0xa0) = param_9 << 4 | 0xc;
  *(undefined4 *)(iVar2 + 0xa4) = param_8;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

