//! 0x002E6C74 sub_main_002E6C74
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016C00C(int, int);
extern int data_002E6CF0;
extern uint data_002A03F0[];
extern "C" uint sub_main_002E6C74(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4, undefined1 param_5,undefined1 param_6)
{
  undefined4 param_2_c = param_2;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = ((int)armintr_tls());
  *(undefined4 *)(iVar3 + 0x80) = data_002E6CF0;
  *(undefined4 *)(iVar3 + 0x84) = param_2_c;
  *(undefined4 *)(iVar3 + 0x88) = *param_3;
  *(undefined4 *)(iVar3 + 0x8c) = param_3[1];
  *(undefined1 *)(iVar3 + 0x90) = *(undefined1 *)(param_3 + 2);
  sub_main_0016C00C(iVar3 + 0x94,param_4);
  *(undefined1 *)(iVar3 + 0x9c) = param_5;
  *(undefined1 *)(iVar3 + 0xa0) = param_6;
  *(undefined4 *)(iVar3 + 0xa4) = 0x20;
  puVar1 = data_002A03F0;
  *(undefined4 *)(iVar3 + 0xb0) = param_1;
  *(undefined4 *)(iVar3 + 0xac) = 0;
  uVar2 = *puVar1;
  armintr_svc50();
  if ((uVar2 & 0x80000000) == 0) {
    uVar2 = *(uint *)(iVar3 + 0x84);
  }
  return uVar2;
}

