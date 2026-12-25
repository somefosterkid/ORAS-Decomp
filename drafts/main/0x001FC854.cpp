//! 0x001FC854 sub_main_001FC854
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0062AC20;
extern "C" int sub_main_001FC854(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,Unk_main_vtable_005DAE24 *param_6,undefined4 param_7, undefined4 param_8,undefined4 param_9,undefined4 param_10,undefined1 param_11, undefined4 param_12,undefined4 param_13)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x402c2;
  *(undefined4 *)(iVar2 + 0x8c) = param_5;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x20) = param_10;
  *(undefined4 *)(sb0 + 0x4) = param_3;
  *(undefined4 *)(sb0 + 0x8) = param_4;
  *(Unk_main_vtable_005DAE24 **)(sb0 + 0x10) = param_6;
  *(undefined4 *)(sb0 + 0x14) = param_7;
  *(undefined4 *)(sb0 + 0x18) = param_8;
  *(undefined4 *)(sb0 + 0x1C) = param_9;
  *(undefined1 *)(sb0 + 0x24) = param_11;
  *(undefined4 *)(sb0 + 0x30) = 0;
  *(undefined4 *)(sb0 + 0x34) = param_2;
  *(undefined4 *)(sb0 + 0x28) = param_12;
  *(undefined4 *)(sb0 + 0x2C) = param_13;
  armintr_svc50();
  iVar1 = data_0062AC20;
  if (-1 < data_0062AC20) {
    *param_1 = *(undefined4 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

