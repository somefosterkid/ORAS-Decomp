//! 0x00126790 sub_main_00126790
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_004203F0;
extern "C" uint sub_main_00126790(undefined4 param_1,undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0x420080;
  *(undefined4 *)(sb0 + 0x4) = param_1;
  *(undefined4 *)(sb0 + 0x8) = param_2;
  armintr_svc50();
  uVar1 = data_004203F0;
  if ((data_004203F0 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

