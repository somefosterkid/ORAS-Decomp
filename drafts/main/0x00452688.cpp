//@flags: O2
//! 0x00452688 sub_main_00452688
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 sub_main_00482458(void);
extern "C" void sub_main_00452688(u8 *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005E1930 *param_4,undefined4 *param_5,int param_6,uint param_7, uint *param_8)
{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint a1;
  undefined8 unaff_d8;
  
  puVar4 = (ushort *)(*(int *)(param_1 + 0x20) + (int)param_4 * 4);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x20) + (int)param_4 * 4 + 2);
  if ((*puVar4 & 0xff) != 1) {
    puVar4 = (ushort *)0x0;
  }
  iVar2 = _Z12sub_001235A8jPv(0x17c,*(undefined4 *)(param_1 + 0x34),puVar4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_00482458();
  }
  *param_5 = uVar3;
  {
    uint auStack_50 [5];
    auStack_50[2] = 4;
    auStack_50[3] = 0;
    auStack_50[0] = param_7;
    auStack_50[1] = 1;
    if (param_8 == (uint *)0x0) {
      param_8 = auStack_50;
    }
  }
  (**(code **)(*(int *)*param_5 + 0x104))
            ((int *)*param_5,param_3,param_2,*(int *)(param_1 + 0x14) + (uint)uVar1 * 0x4c,0,param_8
            );
  if (param_7 != 0) {
    unaff_d8 = 0;
  }
  a1 = 0;
  if (param_7 != 0) {
    do {
      (**(code **)(*(int *)*param_5 + 0x108))
                ((int *)*param_5,param_2,*(undefined4 *)(param_6 + a1 * 4),0,a1,0xfffffffe,1);
      (**(code **)(*(int *)*param_5 + 0xd4))((int *)*param_5,a1,(float)unaff_d8);
      a1 = a1 + 1;
    } while (a1 < param_7);
  }
  return;
}

