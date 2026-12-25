//! 0x00145E70 sub_main_00145E70
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0062AC20;
extern "C" uint sub_main_00145E70(undefined4 param_1,Unk_main_vtable_005DAE24 *param_2,undefined4 param_3, undefined4 param_4)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0x500c2;
  *(undefined4 *)(sb0 + 0x14) = param_1;
  *(Unk_main_vtable_005DAE24 **)(sb0 + 0x4) = param_2;
  *(undefined4 *)(sb0 + 0x8) = param_3;
  *(undefined4 *)(sb0 + 0xC) = param_4;
  *(undefined4 *)(sb0 + 0x10) = 0;
  armintr_svc50();
  uVar1 = data_0062AC20;
  if ((data_0062AC20 & 0x80000000) == 0) {
    uVar1 = *(uint *)(sb0 + 0x4);
  } }
  return uVar1;
}

