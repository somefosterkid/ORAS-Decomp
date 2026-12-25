//@flags: O2
//! 0x0024E0C4 sub_main_0024E0C4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(u8 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern int data_006124E4;
extern int data_00612534;
#include "Unk_main_vtable_005DAC48.h"
extern "C" void sub_main_0024E0C4(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *xo_r0_01;
  undefined4 xo_r0_02;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar2 = sub_main_0017F058(param_1,param_2,param_3);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_0017E9BC(iVar3 + 0x58);
  puVar8 = (undefined4 *)**(undefined4 **)(param_1 + 0x14);
  while( true ) {
    if (puVar8 == *(undefined4 **)(param_1 + 0x14)) {
      puVar4 = *(undefined4 **)(param_1 + 8);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        if (puVar4 == *(undefined4 **)(param_1 + 0x10)) {
          if (*(int *)(param_1 + 4) == 0) {
            uVar7 = 0x20;
          }
          else {
            uVar5 = *(uint *)(*(int *)(param_1 + 4) + 4);
            uVar7 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
            if (uVar7 < uVar5 + 0x20) {
              uVar7 = uVar5 + 0x20;
            }
          }
          _Z12sub_00184910j(0xc);
          _Z12sub_00184910j(uVar7 * 0xc);
          xo_r0_01[2] = xo_r0_02;
          *xo_r0_01 = *(undefined4 *)(param_1 + 4);
          xo_r0_01[1] = uVar7;
          *(undefined4 **)(param_1 + 4) = xo_r0_01;
          puVar4 = (undefined4 *)xo_r0_01[2];
          *(undefined4 **)(param_1 + 0xc) = puVar4;
          *(undefined4 **)(param_1 + 0x10) = puVar4 + uVar7 * 3;
        }
        *(undefined4 **)(param_1 + 0xc) = puVar4 + 3;
      }
      else {
        *(undefined4 *)(param_1 + 8) = *puVar4;
      }
      if (puVar4 + 2 != (undefined4 *)0x0) {
        ((Unk_main_vtable_005D66D0 * *)puVar4)[2] = param_2;
      }
      *(undefined4 * *)puVar4 = puVar8;
      puVar4[1] = puVar8[1];
      *(undefined4 **)puVar8[1] = puVar4;
      ((undefined4 * *)puVar8)[1] = puVar4;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      sub_main_0017EA10(iVar3 + 0x58);
      return;
    }
    if ((int)param_2->m_4 < *(int *)(puVar8[2] + 4)) break;
    puVar8 = (undefined4 *)*puVar8;
  }
  piVar6 = (int *)(param_1 + 4);
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    if (puVar4 == *(undefined4 **)(param_1 + 0x10)) {
      int xo_r0_00;
      int *xo_r0;
      if (*piVar6 == 0) {
        uVar7 = 0x20;
      }
      else {
        uVar5 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
        uVar7 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
        if (uVar7 < uVar5 + 0x20) {
          uVar7 = uVar5 + 0x20;
        }
      }
      _Z12sub_00184910j(0xc);
      _Z12sub_00184910j(uVar7 * 0xc);
      xo_r0[2] = xo_r0_00;
      *xo_r0 = *piVar6;
      xo_r0[1] = uVar7;
      *piVar6 = (int)xo_r0;
      puVar4 = (undefined4 *)xo_r0[2];
      *(undefined4 **)(param_1 + 0xc) = puVar4;
      *(undefined4 **)(param_1 + 0x10) = puVar4 + uVar7 * 3;
    }
    *(undefined4 **)(param_1 + 0xc) = puVar4 + 3;
  }
  else {
    *(undefined4 *)(param_1 + 8) = *puVar4;
  }
  if (puVar4 + 2 != (undefined4 *)0x0) {
    ((Unk_main_vtable_005D66D0 * *)puVar4)[2] = param_2;
  }
  *(undefined4 * *)puVar4 = puVar8;
  puVar4[1] = puVar8[1];
  *(undefined4 **)puVar8[1] = puVar4;
  ((undefined4 * *)puVar8)[1] = puVar4;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  if (*(char *)(iVar3 + 0x84) == '\x02') {
    bVar1 = true;
  }
  else {
    if (*(char *)(iVar3 + 0x84) == '\x01') {
      if (*(uint *)(iVar3 + 0x80) == 0) {
        return;
      }
      if ((*(uint *)(iVar3 + 0x80) & ~data_00612534) != 0) {
        return;
      }
      goto LAB_0024e03c;
    }
    bVar1 = false;
  }
  if (!bVar1) {
    return;
  }
LAB_0024e03c:
  if (data_006124E4 != '\0') {
    return;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3 + 0x60);
  return;
}

