//! 0x002DEDA8 sub_main_002DEDA8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0026032C;
extern uint data_00616EA4;
extern "C" uint sub_main_002DEDA8(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4, undefined2 param_5)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(int * *)(iVar2 + 0x80) = &data_0026032C;
  { int sb0 = iVar2 + 0x80; *(undefined1 *)(sb0 + 0x4) = param_1;
  *(undefined2 *)(sb0 + 0x8) = param_2;
  *(undefined2 *)(sb0 + 0xC) = param_3;
  *(undefined2 *)(sb0 + 0x10) = param_4;
  *(undefined2 *)(sb0 + 0x14) = param_5;
  armintr_svc50();
  uVar1 = data_00616EA4;
  if ((data_00616EA4 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

