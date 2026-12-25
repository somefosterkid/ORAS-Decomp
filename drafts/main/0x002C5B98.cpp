//@flags: O2
//! 0x002C5B98 sub_main_002C5B98
#include "types.h"
#include "armintr.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_001F01F2;
extern int data_001F01F2;
extern "C" uint sub_main_002C5B98(uint *param_1,Unk_DllField_vtable_00107604 *param_2,undefined4 param_3, undefined4 param_4,undefined4 param_5)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = ((int)armintr_tls());
  *(int * *)(iVar3 + 0x80) = &data_001F01F2;
  *(undefined4 *)(iVar3 + 0x88) = param_3;
  *(int * *)(iVar3 + 0x84) = &data_001F01F2;
  *(undefined4 *)(iVar3 + 0x8c) = 0x3f8802;
  *(undefined4 *)(iVar3 + 0x90) = param_4;
  *(undefined4 *)(iVar3 + 0x94) = 0x3f8c02;
  *(undefined4 *)(iVar3 + 0x98) = param_5;
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x180; puVar4 = (undefined4 *)(sb0 + 0x0);
  uVar5 = *puVar4;
  uVar6 = *(undefined4 *)(sb0 + 0x4);
  *(Unk_DllField_vtable_00107604 **)(sb0 + 0x4) = param_2;
  *puVar4 = 0xa00002;
  uVar1 = *param_1;
  armintr_svc50();
  *puVar4 = uVar5;
  *(undefined4 *)(sb0 + 0x4) = uVar6; }
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar3 + 0x84);
  }
  return uVar1;
}

