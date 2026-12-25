//@flags: O2
//! 0x002C9694 sub_main_002C9694
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_002C9694(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined1 param_6,undefined4 param_7,int param_8)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x4160142;
  *(undefined4 *)(iVar2 + 0x84) = param_3;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x8) = param_4;
  *(undefined4 *)(sb0 + 0xC) = param_5;
  *(undefined1 *)(sb0 + 0x10) = param_6;
  *(int *)(sb0 + 0x14) = param_8;
  *(undefined4 *)(sb0 + 0x1C) = param_7;
  *(uint *)(sb0 + 0x18) = param_8 << 4 | 0xc;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

