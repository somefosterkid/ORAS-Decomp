//! 0x0056F884 sub_main_0056F884
#include "types.h"
#include "Unk_main_vtable_005D6EF8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int);
extern "C" void sub_main_00254184(...);
extern "C" int sub_main_0027DC44(...);
extern "C" void sub_main_0056F884(int *param_1,undefined1 *param_2,int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  Unk_main_vtable_005D6EF8 *xo_r0;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  Unk_main_vtable_005D6EF8 *pUVar8;
  undefined4 *puVar9;
  
  uVar1 = param_1[2] - *param_1;
  pUVar8 = (Unk_main_vtable_005D6EF8 *)param_1[1];
  iVar2 = (int)((longlong)(int)uVar1 * -0x4de9bd37 + ((ulonglong)uVar1 << 0x20) >> 0x20);
  uVar1 = (int)pUVar8 - *param_1;
  iVar4 = (int)((longlong)(int)uVar1 * -0x4de9bd37 + ((ulonglong)uVar1 << 0x20) >> 0x20);
  if ((uint)((iVar4 >> 7) - (iVar4 >> 0x1f)) < (uint)((iVar2 >> 7) - (iVar2 >> 0x1f))) {
    param_1[1] = (int)&pUVar8[7].m_10;
    if (pUVar8 != (Unk_main_vtable_005D6EF8 *)0x0) {
      sub_main_00254184(pUVar8,(int)&pUVar8[-8].m_8);
    }
    puVar5 = &pUVar8[-8].m_8;
    while ((uint *)param_2 != puVar5) {
      pUVar8 = (Unk_main_vtable_005D6EF8 *)&pUVar8[-8].m_8;
      puVar5 = puVar5 + -0x2e;
      sub_main_0027DC44(pUVar8,puVar5);
    }
    sub_main_0027DC44(param_2,param_3);
    return;
  }
  iVar2 = (int)((longlong)(int)uVar1 * -0x4de9bd37 + ((ulonglong)uVar1 << 0x20) >> 0x20);
  uVar3 = (iVar2 >> 7) - (iVar2 >> 0x1f);
  uVar1 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
  if (uVar1 < uVar3 + 0x20) {
    uVar1 = uVar3 + 0x20;
  }
  _Z12sub_00184910j(uVar1 * 0xb8);
  pUVar8 = xo_r0;
  for (puVar6 = (undefined1 *)*param_1; puVar6 != param_2; puVar6 = puVar6 + 0xb8) {
    if (pUVar8 != (Unk_main_vtable_005D6EF8 *)0x0) {
      sub_main_00254184(pUVar8,(int)puVar6);
    }
    pUVar8 = (Unk_main_vtable_005D6EF8 *)&pUVar8[7].m_10;
  }
  iVar2 = (int)((longlong)((int)param_2 - *param_1) * -0x4de9bd37 +
                ((ulonglong)(uint)((int)param_2 - *param_1) << 0x20) >> 0x20);
  pUVar8 = (Unk_main_vtable_005D6EF8 *)((int)xo_r0 + ((iVar2 >> 7) - (iVar2 >> 0x1f)) * 0xb8);
  if (pUVar8 != (Unk_main_vtable_005D6EF8 *)0x0) {
    sub_main_00254184(pUVar8,param_3);
  }
  puVar6 = (undefined1 *)param_1[1];
  iVar2 = (int)((longlong)((int)param_2 - *param_1) * -0x4de9bd37 +
                ((ulonglong)(uint)((int)param_2 - *param_1) << 0x20) >> 0x20);
  pUVar8 = (Unk_main_vtable_005D6EF8 *)((int)xo_r0 + ((iVar2 >> 7) - (iVar2 >> 0x1f)) * 0xb8);
  for (; param_2 != puVar6; param_2 = param_2 + 0xb8) {
    pUVar8 = (Unk_main_vtable_005D6EF8 *)((int)(pUVar8 + 7) + 0x10);
    if (pUVar8 != (Unk_main_vtable_005D6EF8 *)0x0) {
      sub_main_00254184(pUVar8,(int)param_2);
    }
  }
  puVar7 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  uVar3 = (int)puVar9 - (int)puVar7;
  iVar2 = (int)((longlong)(int)uVar3 * -0x4de9bd37 + ((ulonglong)uVar3 << 0x20) >> 0x20);
  for (; puVar7 != puVar9; puVar7 = puVar7 + 0x2e) {
    (**(code **)*puVar7)(puVar7);
  }
  sub_main_00160F18(*param_1);
  *param_1 = (int)xo_r0;
  param_1[1] = (int)xo_r0 + ((iVar2 >> 7) - (iVar2 >> 0x1f)) * 0xb8 + 0xb8;
  param_1[2] = (int)xo_r0 + uVar1 * 0xb8;
  return;
}

