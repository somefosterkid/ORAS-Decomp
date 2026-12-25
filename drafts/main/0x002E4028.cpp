//! 0x002E4028 sub_main_002E4028
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_002E4028(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,int param_7)
{
  undefined4 *param_2_c = param_2;
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x120104;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x4) = param_3;
  *(undefined4 *)(sb0 + 0x8) = param_4;
  *(undefined4 *)(sb0 + 0x14) = 0x20;
  *(undefined4 *)(sb0 + 0xC) = param_5;
  *(int *)(sb0 + 0x10) = param_7;
  *(uint *)(sb0 + 0x1C) = param_7 << 0xe | 0x2402;
  *(undefined4 *)(sb0 + 0x20) = param_6;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    *param_2_c = *(undefined4 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

