//! 0x004523E0 sub_main_004523E0
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0038816C(int, int, int);
extern "C" undefined4 sub_main_0047BFE0(void);
extern "C" void sub_main_004523E0(u8 *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005E1930 *param_4,undefined4 *param_5,int param_6,uint param_7, undefined1 *param_8)
{
  ushort uVar1;
  int iVar2;
  int iVar2_c;
  undefined4 uVar3;
  ushort *puVar4;
  uint a1;
  undefined8 unaff_d8;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar4 = (ushort *)(*(int *)(param_1 + 0x20) + (int)param_4 * 4);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x20) + (int)param_4 * 4 + 2);
  if ((*puVar4 & 0xff) != 0) {
    puVar4 = (ushort *)0x0;
  }
  iVar2 = _Z12sub_001235A8jPv(200,*(undefined4 *)(param_1 + 0x34),puVar4);
  iVar2_c = iVar2;
  uVar3 = 0;
  if (iVar2_c != 0) {
    uVar3 = sub_main_0047BFE0();
  }
  *param_5 = uVar3;
  auStack_6c[0] = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 4;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_50 = param_7;
  uStack_48 = 0;
  uStack_44 = 1;
  if (param_8 == (undefined1 *)0x0) {
    param_8 = auStack_6c;
  }
  (**(code **)(*(int *)*param_5 + 0x2c))
            ((int *)*param_5,param_3,param_2,*(int *)(param_1 + 0x10) + (uint)uVar1 * 0x40,0,param_8
            );
  if (param_7 != 0) {
    unaff_d8 = 0;
  }
  for (a1 = 0; a1 < param_7; a1 = a1 + 1) {
      (**(code **)(*(int *)*param_5 + 0x34))
                ((int *)*param_5,param_2,*(undefined4 *)(param_6 + a1 * 4),0,a1,0xfffffffe,1);
      (**(code **)(*(int *)*param_5 + 0x40))((int *)*param_5,a1,(float)unaff_d8);
      sub_main_0038816C(*param_5,a1,1);
  }
  return;
}

