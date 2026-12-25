//! 0x002C6440 sub_main_002C6440
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_006172D4;
extern "C" uint sub_main_002C6440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4, undefined2 param_5)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x180102;
  *(undefined4 *)(iVar2 + 0x84) = param_2;
  *(undefined4 *)(iVar2 + 0x88) = param_3;
  *(undefined2 *)(iVar2 + 0x8c) = param_4;
  *(undefined2 *)(iVar2 + 0x90) = param_5;
  *(undefined4 *)(iVar2 + 0x98) = param_1;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  armintr_svc50();
  uVar1 = data_006172D4;
  if ((data_006172D4 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

