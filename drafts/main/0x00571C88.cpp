//! 0x00571C88 sub_main_00571C88
#include "types.h"
#include "Unk_TaskSlot.h"
#include "Unk_main_vtable_005D9410.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_0017F424(...);
extern "C" void sub_main_00296354(Unk_main_vtable_005D9410 *, Unk_main_vtable_005D9410 *);
extern "C" int * sub_main_0056F5C8(...);
extern "C" int * sub_main_00574E3C(...);
extern "C" void sub_main_00571C88(int *param_1,Unk_main_vtable_005D9410 *param_2,Unk_main_vtable_005D9410 *param_3)
{
  uint uVar1;
  int iVar2;
  Unk_main_vtable_005D9410 *pUVar3;
  uint uVar4;
  Unk_main_vtable_005D9410 *xo_r0;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  Unk_main_vtable_005D9410 *pUVar8;
  int iVar9;
  
  uVar1 = param_1[2] - *param_1;
  iVar2 = (int)((longlong)(int)uVar1 * -0x6db6db6d + ((ulonglong)uVar1 << 0x20) >> 0x20);
  pUVar3 = (Unk_main_vtable_005D9410 *)param_1[1];
  uVar1 = (int)pUVar3 - *param_1;
  iVar9 = (int)((longlong)(int)uVar1 * -0x6db6db6d + ((ulonglong)uVar1 << 0x20) >> 0x20);
  if ((uint)((iVar2 >> 5) - (iVar2 >> 0x1f)) <= (uint)((iVar9 >> 5) - (iVar9 >> 0x1f))) {
    iVar2 = (int)((longlong)(int)uVar1 * -0x6db6db6d + ((ulonglong)uVar1 << 0x20) >> 0x20);
    uVar4 = (iVar2 >> 5) - (iVar2 >> 0x1f);
    uVar1 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
    if (uVar1 < uVar4 + 0x20) {
      uVar1 = uVar4 + 0x20;
    }
    _Z12sub_00184910j(uVar1 * 0x38);
    pUVar8 = xo_r0;
    for (pUVar3 = (Unk_main_vtable_005D9410 *)*param_1; pUVar3 != param_2;
        pUVar3 = (Unk_main_vtable_005D9410 *)(pUVar3->unk_20 + 0x18)) {
      if (pUVar8 != (Unk_main_vtable_005D9410 *)0x0) {
        sub_main_00296354(pUVar8,pUVar3);
      }
      pUVar8 = (Unk_main_vtable_005D9410 *)(pUVar8->unk_20 + 0x18);
    }
    iVar2 = (int)((longlong)((int)param_2 - *param_1) * -0x6db6db6d +
                  ((ulonglong)(uint)((int)param_2 - *param_1) << 0x20) >> 0x20);
    pUVar3 = (Unk_main_vtable_005D9410 *)
             ((int)xo_r0 + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38);
    if (pUVar3 != (Unk_main_vtable_005D9410 *)0x0) {
      sub_main_00296354(pUVar3,param_3);
    }
    pUVar8 = (Unk_main_vtable_005D9410 *)param_1[1];
    iVar2 = (int)((longlong)((int)param_2 - *param_1) * -0x6db6db6d +
                  ((ulonglong)(uint)((int)param_2 - *param_1) << 0x20) >> 0x20);
    pUVar3 = (Unk_main_vtable_005D9410 *)
             ((int)xo_r0 + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38);
    for (; param_2 != pUVar8; param_2 = (Unk_main_vtable_005D9410 *)(param_2->unk_20 + 0x18)) {
      pUVar3 = (Unk_main_vtable_005D9410 *)(pUVar3->unk_20 + 0x18);
      if (pUVar3 != (Unk_main_vtable_005D9410 *)0x0) {
        sub_main_00296354(pUVar3,param_2);
      }
    }
    puVar6 = (undefined4 *)*param_1;
    puVar7 = (undefined4 *)param_1[1];
    uVar4 = (int)puVar7 - (int)puVar6;
    iVar2 = (int)((longlong)(int)uVar4 * -0x6db6db6d + ((ulonglong)uVar4 << 0x20) >> 0x20);
    for (; puVar6 != puVar7; puVar6 = puVar6 + 0xe) {
      (**(code **)*puVar6)(puVar6);
    }
    sub_main_00160F18((void *)(*param_1));
    *param_1 = (int)xo_r0;
    param_1[1] = (int)xo_r0 + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38 + 0x38;
    param_1[2] = (int)(xo_r0->unk_5 + uVar1 * 0x38 + -5);
    return;
  }
  param_1[1] = (int)(pUVar3->unk_20 + 0x18);
  pUVar8 = pUVar3;
  if (pUVar3 != (Unk_main_vtable_005D9410 *)0x0) {
    sub_main_00296354(pUVar3,(Unk_main_vtable_005D9410 *)(pUVar3[-1].unk_114 + 0x18));
  }
  while (param_2 != (Unk_main_vtable_005D9410 *)(pUVar8[-1].unk_114 + 0x18)) {
    uVar5 = *(undefined4 *)(pUVar8[-1].unk_78 + 0x88);
    *(undefined4 *)(pUVar3[-1].unk_114 + 0x20) = *(undefined4 *)(pUVar8[-1].unk_78 + 0x84);
    *(undefined4 *)(pUVar3[-1].unk_114 + 0x24) = uVar5;
    sub_main_0017F424((int)(pUVar3[-1].unk_114 + 0x2c),(Unk_TaskSlot *)(pUVar8[-1].unk_78 + 0x90));
    sub_main_0056F5C8((int *)pUVar3[-1].unk_148,(int *)&pUVar8[-1].m_110);
    *(undefined4 *)(pUVar3[-1].unk_148 + 0xc) = *(undefined4 *)(pUVar8[-1].unk_114 + 8);
    sub_main_00574E3C(pUVar3[-1].unk_148 + 0x10,pUVar8[-1].unk_114 + 0xc);
    pUVar3 = (Unk_main_vtable_005D9410 *)(pUVar3[-1].unk_114 + 0x18);
    pUVar8 = (Unk_main_vtable_005D9410 *)(pUVar8[-1].unk_114 + 0x18);
  }
  uVar1 = param_3->m_c;
  param_2->m_8 = param_3->m_8;
  param_2->m_c = uVar1;
  sub_main_0017F424((int)(param_2->unk_10 + 4),(Unk_TaskSlot *)(param_3->unk_10 + 4));
  sub_main_0056F5C8((int *)&param_2->m_1c,(int *)&param_3->m_1c);
  *(undefined4 *)(param_2->unk_20 + 8) = *(undefined4 *)(param_3->unk_20 + 8);
  sub_main_00574E3C(param_2->unk_20 + 0xc,param_3->unk_20 + 0xc);
  return;
}

