//! 0x002E44E8 sub_main_002E44E8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_002E44E8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x60084;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x4) = param_3;
  *(int *)(sb0 + 0x8) = param_5;
  *(undefined4 *)(sb0 + 0xC) = 0x20;
  *(uint *)(sb0 + 0x14) = param_5 << 0xe | 2;
  *(undefined4 *)(sb0 + 0x18) = param_4;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    *param_2 = *(undefined4 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

