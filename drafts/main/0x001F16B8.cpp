//! 0x001F16B8 sub_main_001F16B8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0061E408;
extern "C" uint sub_main_001F16B8(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar4_c;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = ((int)armintr_tls());
  iVar4_c = iVar4;
  *(undefined4 *)(iVar4_c + 0x80) = 0x240042;
  *(undefined4 *)(iVar4_c + 0x84) = param_3;
  *(undefined4 *)(iVar4_c + 0x8c) = param_1;
  *(undefined4 *)(iVar4_c + 0x88) = 0x800002;
  iVar1 = ((int)armintr_tls());
  uVar5 = *(undefined4 *)(iVar1 + 0x180);
  uVar6 = *(undefined4 *)(iVar1 + 0x184);
  *(undefined4 *)(iVar1 + 0x180) = 0x800002;
  *(undefined4 *)(iVar1 + 0x184) = param_2;
  uVar2 = data_0061E408;
  armintr_svc50();
  uVar3 = data_0061E408 & 0x80000000;
  *(undefined4 *)(iVar1 + 0x180) = uVar5;
  *(undefined4 *)(iVar1 + 0x184) = uVar6;
  if (uVar3 == 0) {
    uVar2 = *(uint *)(iVar4_c + 0x84);
  }
  return uVar2;
}

