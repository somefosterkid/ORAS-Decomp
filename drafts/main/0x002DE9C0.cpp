//@flags: O2
//! 0x002DE9C0 sub_main_002DE9C0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00616EA4;
extern "C" int sub_main_002DE9C0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4, undefined4 param_5,undefined2 param_6)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x70102;
  *(undefined4 *)(iVar2 + 0x84) = param_3;
  { int sb0 = iVar2 + 0x80; *(undefined1 *)(sb0 + 0x8) = param_4;
  *(undefined4 *)(sb0 + 0xC) = param_5;
  *(undefined2 *)(sb0 + 0x10) = param_6;
  *(undefined4 *)(sb0 + 0x14) = 0;
  *(undefined4 *)(sb0 + 0x18) = param_2;
  armintr_svc50();
  iVar1 = data_00616EA4;
  if (-1 < data_00616EA4) {
    *param_1 = *(undefined4 *)(sb0 + 0xC);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

