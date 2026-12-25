//! 0x0018DC28 sub_main_0018DC28
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_00178170(int *);
extern "C" Unk_main_vtable_005DEBD8 * sub_main_0017E28C(...);
extern "C" Unk_main_vtable_005DEBD8 * sub_main_0017E30C(...);
extern "C" Unk_main_vtable_005DEBD8 * sub_main_0018FF68(...);
extern "C" uint sub_main_00190004(int);
extern "C" void sub_main_00190040(...);
extern "C" int sub_main_001923E4(...);
extern "C" void sub_main_001923F4(...);
extern "C" int sub_main_00192400(...);
extern "C" void sub_main_0030182C(int, Unk_main_vtable_005D66D0 *);
extern int data_006124E1;
extern "C" undefined4 sub_main_0018DC28(u8 *param_1)
{
  int sk_ffffffb8;
  int iVar1;
  int *xo_r0;
  undefined4 *xo_r0_00;
  Unk_main_vtable_005DEBD8 *pUVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iStack_34; u8 *iStack_34_p;
  int iStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  if ((data_006124E1 == '\0') && (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0)) {
    iVar1 = *(int *)(param_1 + 0x18);
    *(int *)(*(int *)(param_1 + 0xc) + 8) = iVar1;
    _Z12sub_00184910j(iVar1 + 0x1003);
    *xo_r0 = iVar1 + 0xfff;
    *(int **)(*(int *)(param_1 + 0xc) + 4) = xo_r0 + 1;
    *(undefined4 *)((int)xo_r0 + 0x1003U & 0xfffff000) = 0xcc;
  }
  if (**(int **)(param_1 + 0xc) == 0) {
    _Z12sub_00184910j(8);
    if (xo_r0_00 != (undefined4 *)0x0) {
      *xo_r0_00 = 0;
      *(undefined1 *)(xo_r0_00 + 1) = 1;
    }
    **(undefined4 * * *)(param_1 + 0xc) = xo_r0_00;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xc) = 0;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == -0x80000000) {
    iVar1 = -2;
  }
  iStack_34_p = param_1;
  if (data_006124E1 == '\0') {
    pcStack_28 = (code *)0x4;
    pcStack_24 = sub_main_001923E4;
    pcStack_20 = sub_main_00192400;
    pcStack_1c = (code *)sub_main_001923F4;
    iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8) +
            (*(int *)(*(int *)(param_1 + 0xc) + 4) + 0xfffU & 0xfffff000);
    pUVar2 = (Unk_main_vtable_005DEBD8 *)
             sub_main_0017E30C((Unk_main_flow_001355FC_A0 *)**(undefined4 **)(param_1 + 0xc),
                               (int *)&pcStack_28,sub_main_00190040,&iStack_34_p,iVar5,
                               *(Unk_main_vtable_005D66D0 **)(param_1 + 0x14),iVar1,0);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x18);
    iStack_30 = 4;
    pcStack_2c = sub_main_001923E4;
    pcStack_28 = sub_main_00192400;
    pcStack_24 = (code *)sub_main_001923F4;
    pUVar2 = (Unk_main_vtable_005DEBD8 *)
             sub_main_0018FF68((Unk_main_flow_001355FC_A0 *)**(undefined4 **)(param_1 + 0xc),
                               &iStack_30,sub_main_00190040,&iStack_34_p,iVar5,
                               *(Unk_main_vtable_005D66D0 **)(param_1 + 0x14),iVar1);
  }
  if ((((uint)pUVar2 & 0x7e00000) != 0x600000) && ((int)pUVar2 < 0)) {
    sub_main_0016037C(pUVar2);
  }
  if ((int)pUVar2 < 0) {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0xc);
    sub_main_00178170(piVar4);
    if (*piVar4 != 0) {
      armintr_svc35();
      *piVar4 = 0;
    }
    if (piVar4 != (int *)0x0) {
      if ((code *)piVar4[-2] == (code *)0x0) {
        sub_main_0030182C((int)(piVar4 + -2),(Unk_main_vtable_005D66D0 *)0x0);
      }
      else {
        (*(code *)piVar4[-2])();
      }
    }
    **(undefined4 **)(param_1 + 0xc) = 0;
    return 0;
  }
  pUVar2 = (Unk_main_vtable_005DEBD8 *)
           sub_main_0017E28C(&sk_ffffffb8,*(undefined4 *)**(undefined4 **)(param_1 + 0xc));
  if ((int)pUVar2 < 0) {
    sub_main_0016037C(pUVar2);
  }
  *(int *)(param_1 + 0x10) = iVar5;
  puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0xc);
  sub_main_00190004(*(uint *)(param_1 + 0x14));
  armintr_svc12();
  if ((int)*puVar3 < 0) {
    sub_main_0016037C((Unk_main_vtable_005DEBD8 *)*puVar3);
  }
  return 1;
}

