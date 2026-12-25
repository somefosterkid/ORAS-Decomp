//! 0x001F1660 sub_main_001F1660
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0061E408;
extern "C" uint sub_main_001F1660(undefined4 param_1,undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x40006;
  *(undefined4 *)(iVar2 + 0x90) = param_2;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0xC) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0x20;
  *(undefined4 *)(sb0 + 0x18) = param_1;
  *(undefined4 *)(sb0 + 0x14) = 0x800402;
  armintr_svc50();
  uVar1 = data_0061E408;
  if ((data_0061E408 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

