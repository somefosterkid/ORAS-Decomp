//@flags: O2
//! 0x002550F0 sub_main_002550F0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(int);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0056E52C(...);
extern u8 data_005989E4[];
extern u8 data_005989EC[];
extern u8 data_005D66D0[];
extern "C" void sub_main_002550F0(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  uVar1 = sub_main_00171F48(0);
  iVar2 = sub_main_001712AC( 0xE59F0034, 4, uVar1);
  uVar1 = ((undefined4)data_005D66D0);
  iVar4 = *(int *)(*(int *)(iVar2 + 0x1c) + 0x30);
  iVar2 = iVar4;
  iVar3 = *(int *)(iVar4 + 4);
  while (iVar3 != 0) {
    if (!(*(Unk_main_vtable_005D66D0_Poly **)(iVar3 + 0x10) < param_1->m_74)) {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
  }
  if ((iVar2 == iVar4) || (param_1->m_74 < *(Unk_main_vtable_005D66D0_Poly **)(iVar2 + 0x10))) {
    iVar2 = iVar4;
  }
  if (!(iVar2 != iVar4)) {
    uStack_1c = *((u32 *)data_005989EC);
    uStack_18 = ((u32 *)data_005989EC)[1];
    puStack_14 = ((int *)"");
    uStack_20 = ((undefined4)data_005D66D0);
    sub_main_00178FC0(param_1,(int)&uStack_20);
    return;
  }
  else {
    sub_main_0056E52C((Unk_main_vtable_005D66D0 *)&param_1->m_1c0, iVar2 + 0x14);
    uStack_1c = *((u32 *)data_005989E4);
    uStack_18 = ((u32 *)data_005989E4)[1];
    puStack_14 = ((int *)"");
    uStack_20 = uVar1;
    sub_main_00178FC0(param_1,(int)&uStack_20);
    return;
  }
}

