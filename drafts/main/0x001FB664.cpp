//! 0x001FB664 sub_main_001FB664
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0062C6B0;
extern "C" uint sub_main_001FB664(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0x702c0;
  *(undefined1 *)(sb0 + 0x4) = param_1;
  *(undefined4 *)(sb0 + 0x10) = param_5;
  *(undefined4 *)(sb0 + 0x14) = param_6;
  *(undefined4 *)(sb0 + 0x18) = param_7;
  *(undefined4 *)(sb0 + 0x1C) = param_8;
  *(undefined4 *)(sb0 + 0x20) = param_9;
  *(undefined4 *)(sb0 + 0x24) = param_10;
  *(undefined4 *)(sb0 + 0x28) = param_11;
  *(undefined4 *)(sb0 + 0x2C) = param_12;
  *(undefined4 *)(sb0 + 0x8) = param_3;
  *(undefined4 *)(sb0 + 0xC) = param_4;
  armintr_svc50();
  uVar1 = data_0062C6B0;
  if ((data_0062C6B0 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

