//! 0x00112C08 sub_main_00112C08
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DD708 * _Z12sub_001235A8jPv(...);
extern "C" byte * sub_main_0011CA2C(...);
extern "C" int sub_main_0011EC58(...);
extern "C" void sub_main_0011F074(...);
extern "C" int sub_main_00128B7C(...);
extern int data_005F45BC;
extern "C" uint * sub_main_00112C08(u8 *param_1, int *param_2, int param_3) {
  s32 k0 = 1;
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  uint *p;
  Unk_main_vtable_005DD708 *pUVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  
  p = (uint *)(param_1 + 8);
  sub_main_0011EC58(p);
  uVar2 = ((uint)0x94C0);
  iVar6 = data_005F45BC;
  puVar7 = p + -2;
  uVar1 = (undefined2)data_005F45BC;
  *(undefined2 *)(p + 1) = uVar1;
  *(undefined2 *)((int)p + 6) = uVar1;
  *(undefined2 *)(uVar2 + (int)puVar7) = 0;
  *(undefined1 *)((uVar2 & ~(iVar6 >> 0xb)) + (int)puVar7) = 0;
  *(char *)puVar7 = (char)param_3;
  piVar3 = ((int *)0xE92D4010U);
  if (param_3 == 0) {
    pUVar4 = (Unk_main_vtable_005DD708 *)
             _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x78,param_2);
    pbVar5 = (byte *)(uint)(pUVar4 != (Unk_main_vtable_005DD708 *)0x0);
    if (pUVar4 != (Unk_main_vtable_005DD708 *)0x0) {
      pbVar5 = sub_main_0011CA2C(pUVar4,param_2,0xd,k0);
    }
    sub_main_00128B7C(pbVar5,param_2);
    uVar2 = ((uint)0xE1A04000);
    p[-1] = (uint)pbVar5;
    *(uint **)(uVar2 + (int)puVar7) = p + 2;
    *(uint **)((uVar2 | (int)uVar2 >> 0xd) + (int)puVar7) = p + 0x1298;
  }
  else {
    if (*((int *)0xE92D4010U) == 0) {
      sub_main_0011F074(0);
    }
    uVar2 = ((uint)0xE1A04000);
    p[-1] = 0;
    iVar6 = *piVar3;
    *(int *)(uVar2 + (int)puVar7) = iVar6;
    *(int *)((uVar2 | (int)uVar2 >> 0xd) + (int)puVar7) = iVar6;
  }
  return puVar7;
}
