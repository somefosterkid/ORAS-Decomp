//! 0x002C5C8C sub_main_002C5C8C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_002C5C8C(uint *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4, undefined4 param_5,int param_6,undefined4 param_7,undefined1 param_8)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x170182;
  *(undefined4 *)(iVar2 + 0x84) = param_2;
  *(undefined2 *)(iVar2 + 0x88) = param_3;
  *(undefined1 *)(iVar2 + 0x8c) = param_4;
  *(int *)(iVar2 + 0x90) = param_6;
  *(undefined4 *)(iVar2 + 0x94) = param_7;
  *(undefined1 *)(iVar2 + 0x98) = param_8;
  *(uint *)(iVar2 + 0x9c) = param_6 << 0x10 | 0x1402;
  *(undefined4 *)(iVar2 + 0xa0) = param_5;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

