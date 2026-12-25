//! 0x002C5734 sub_main_002C5734
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_002C5734(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5, undefined4 *param_6,undefined2 *param_7)
{
  uint iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = ((int)armintr_tls());
  *(undefined4 *)(iVar3 + 0x80) = 0x1400c0;
  *(undefined4 *)(iVar3 + 0x84) = param_2;
  *(int *)(iVar3 + 0x88) = param_4;
  *(undefined4 *)(iVar3 + 0x8c) = param_5;
  iVar2 = ((int)armintr_tls());
  puVar4 = (uint *)(iVar2 + 0x180);
  uVar5 = *puVar4;
  uVar6 = *(undefined4 *)(iVar2 + 0x184);
  *puVar4 = param_4 << 0x10 | 2;
  *(undefined4 *)(iVar2 + 0x184) = param_3;
  iVar1 = *param_1;
  armintr_svc50();
  *puVar4 = uVar5;
  *(undefined4 *)(iVar2 + 0x184) = uVar6;
  if (-1 < iVar1) {
    *param_6 = *(undefined4 *)(iVar3 + 0x88);
    *param_7 = *(undefined2 *)(iVar3 + 0x8c);
    iVar1 = *(int *)(iVar3 + 0x84);
  }
  return iVar1;
}

