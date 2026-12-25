//@flags: O2
//! 0x0013352C sub_main_0013352C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0013352C(int *param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5, undefined1 *param_6)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x1100c2;
  *(int *)(iVar2 + 0x84) = param_3;
  { int sb0 = iVar2 + 0x80; *(undefined2 *)(sb0 + 0x8) = param_4;
  *(undefined2 *)(sb0 + 0xC) = param_5;
  *(undefined4 *)(sb0 + 0x14) = param_2;
  *(uint *)(sb0 + 0x10) = param_3 << 4 | 10;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    *param_6 = *(undefined1 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

