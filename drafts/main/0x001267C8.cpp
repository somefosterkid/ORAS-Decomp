//@flags: fpreg
//! 0x001267C8 sub_main_001267C8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E450;
extern "C" int sub_main_001267C8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5, undefined4 *param_6)
{
  int iVar1;
  uint iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = ((int)armintr_tls());
  *(undefined4 *)(iVar3 + 0x80) = 0x4b00c2;
  *(undefined4 *)(iVar3 + 0x84) = param_1;
  *(int *)(iVar3 + 0x88) = param_3;
  *(int *)(iVar3 + 0x8c) = param_5;
  *(uint *)(iVar3 + 0x90) = param_3 << 0xe | 0x402;
  *(undefined4 *)(iVar3 + 0x94) = param_2;
  iVar1 = ((int)armintr_tls());
  puVar4 = (uint *)(iVar1 + 0x180);
  uVar5 = *puVar4;
  uVar6 = *(undefined4 *)(iVar1 + 0x184);
  *puVar4 = param_5 << 0xe | 2;
  *(undefined4 *)(iVar1 + 0x184) = param_4;
  iVar2 = data_0061E450;
  armintr_svc50();
  *puVar4 = uVar5;
  *(undefined4 *)(iVar1 + 0x184) = uVar6;
  if (-1 < iVar2) {
    *param_6 = *(undefined4 *)(iVar3 + 0x88);
    iVar2 = *(int *)(iVar3 + 0x84);
  }
  return iVar2;
}

