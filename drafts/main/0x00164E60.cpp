//! 0x00164E60 sub_main_00164E60
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00164E60(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  s8 uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x20084;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x4) = param_2;
  *(int *)(sb0 + 0x8) = param_5;
  *(uint *)(sb0 + 0xC) = param_5 << 0xe | 2;
  *(undefined4 *)(sb0 + 0x10) = param_3;
  *(uint *)(sb0 + 0x14) = param_5 << 0xe | 0x402;
  *(undefined4 *)(sb0 + 0x18) = param_4;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

