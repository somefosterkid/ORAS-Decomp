//@flags: O2
//! 0x001FF908 sub_main_001FF908
#include "types.h"
#include "armintr.h"
extern int data_0062B550;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001FF908(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x120104;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0xC) = param_5;
  *(undefined4 *)(sb0 + 0x10) = param_6;
  *(undefined4 *)(sb0 + 0x14) = 0x20;
  *(int *)(sb0 + 0x4) = param_2;
  *(undefined4 *)(sb0 + 0x8) = param_4;
  *(undefined4 *)(sb0 + 0x20) = param_1;
  *(uint *)(sb0 + 0x1C) = param_2 << 4 | 0xc;
  armintr_svc50();
  iVar1 = data_0062B550;
  if (-1 < data_0062B550) {
    *param_3 = *(undefined4 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

