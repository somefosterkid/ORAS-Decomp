//! 0x001F74E0 sub_main_001F74E0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001F74E0(uint *param_1,undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = ((int)armintr_tls());
  *(undefined4 *)(iVar4 + 0x80) = 0x8520100;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  { int sb0 = iVar4 + 0x80; *(undefined4 *)(sb0 + 0xC) = param_2[2];
  *(undefined4 *)(sb0 + 0x4) = uVar2;
  *(undefined4 *)(sb0 + 0x8) = uVar3;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

