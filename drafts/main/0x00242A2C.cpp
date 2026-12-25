//@flags: fpreg
//! 0x00242A2C sub_main_00242A2C
#include "types.h"
#include "Unk_main_vtable_005D6524.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00243E98(Unk_main_vtable_005D6524 *, int);
extern "C" undefined4 sub_main_002B258C(Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48_Poly *);
extern "C" undefined4 sub_main_002B28D0(Unk_main_vtable_005DAC48 *, uint *);
extern u8 data_005988E4[];
extern int data_00242AB8;
extern int data_00598E78;
extern int data_006699D4;
extern int data_0066AB78;
template <class P> static inline int ihvc_8(P p) { return (**(code **)(*p + 8))(p); }
template <class P, class A0, class A1> static inline int ihvc_0x30(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0x30))(p, a0, a1); }
template <class P, class A0> static inline int ihvc_0x54(P p, A0 a0) { return (**(code **)(*p + 0x54))(p, a0); }
extern "C" void sub_main_00242A2C(undefined4 *param_1,Unk_main_vtable_005D6524 *param_2,int *param_3, uint param_4)
{
  Unk_main_vtable_005D6524 *param_2_c = param_2;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uStack_20;
  
  uStack_20 = param_4;
  iVar3 = ihvc_8(param_3);
  iVar8 = data_0066AB78;
  iVar2 = ((int)data_005988E4);
  if (iVar3 == 7) {
    uVar1 = *(uint *)(param_2_c->unk_18 + 0x40) >> 0x16;
    iVar3 = sub_main_00171F48(uVar1);
    if (iVar3 == 0) {
      piVar5 = (int *)(iVar8 + 0xc);
    }
    else {
      piVar5 = (int *)(*(int *)(iVar8 + 8) + iVar3 * 4);
    }
    if (uVar1 < *(uint *)*piVar5) {
      piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
    }
    else {
      piVar5 = (int *)0x0;
    }
    ihvc_0x54(piVar5, param_3);
    uVar4 = *(undefined4 *)(iVar2 + 0x3c);
    *param_1 = *(undefined4 *)(iVar2 + 0x38);
    param_1[1] = uVar4;
    return;
  }
  if (iVar3 < 7) {
    iVar8 = 0;
    if (iVar3 == 2) {
      uVar4 = sub_main_00171F48(iVar8);
      iVar3 = sub_main_001712AC(data_00242AB8,4,uVar4);
      if (iVar3 != 0) {
        uVar4 = sub_main_00171F48(uVar4);
        iVar8 = sub_main_001712AC(data_00242AB8,4,uVar4);
        iVar8 = *(int *)(iVar8 + 0x20);
      }
      sub_main_002B258C((Unk_main_vtable_005DAC48 *)(iVar8 + 0x8c),
                        (Unk_main_vtable_005DAC48_Poly *)param_2_c);
      uVar4 = *(undefined4 *)(iVar2 + 0x3c);
      *param_1 = *(undefined4 *)(iVar2 + 0x38);
      param_1[1] = uVar4;
      return;
    }
    if (iVar3 == 3) {
      uVar4 = sub_main_00171F48(uVar4);
      iVar3 = sub_main_001712AC(data_00242AB8,4,uVar4);
      if (iVar3 != 0) {
        uVar4 = sub_main_00171F48(uVar4);
        iVar8 = sub_main_001712AC(data_00242AB8,4,uVar4);
        iVar8 = *(int *)(iVar8 + 0x20);
      }
      uVar1 = *(uint *)(param_2_c->unk_18 + 0x40);
      if ((*(uint *)(param_2_c->unk_18 + 0x40) & 0x3fffff) == 0) {
        sub_main_001788F4(data_006699D4,0xd8,data_00598E78,0);
        uStack_20 = 0;
        uVar1 = uStack_20;
      }
      uStack_20 = uVar1;
      sub_main_002B28D0((Unk_main_vtable_005DAC48 *)(iVar8 + 0x8c),&uStack_20);
      uVar4 = *(undefined4 *)(iVar2 + 0x3c);
      *param_1 = *(undefined4 *)(iVar2 + 0x38);
      param_1[1] = uVar4;
      return;
    }
    if (iVar3 == 5) {
      uVar4 = *(undefined4 *)(((int)data_005988E4) + 0x38);
      uVar6 = *(undefined4 *)(((int)data_005988E4) + 0x3c);
      goto LAB_002428a8;
    }
  }
  else {
    if (iVar3 == 8) {
      uVar1 = *(uint *)(param_2_c->unk_18 + 0x40) >> 0x16;
      if ((char)param_3[8] == '\0') {
        uVar10 = sub_main_00171F48(uVar1);
        iVar7 = (int)((ulonglong)uVar10 >> 0x20);
        iVar3 = (int)uVar10;
        if (iVar3 != 0) {
          iVar7 = *(int *)(iVar8 + 8);
        }
        if (iVar3 != 0) {
          piVar5 = (int *)(iVar7 + iVar3 * 4);
        }
        else {
          piVar5 = (int *)(iVar8 + 0xc);
        }
        if (!(uVar1 < *(uint *)*piVar5)) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
        }
        (**(code **)(*piVar5 + 0x34))
                  (piVar5,param_2_c,param_3[9],*(undefined1 *)((int)param_3 + 0x21));
      }
      else {
        uVar10 = sub_main_00171F48(piVar5);
        iVar3 = (int)((ulonglong)uVar10 >> 0x20);
        piVar5 = (int *)uVar10;
        bVar9 = piVar5 != (int *)0x0;
        if (bVar9) {
          iVar3 = *(int *)(iVar8 + 8);
        }
        else {
          piVar5 = (int *)(iVar8 + 0xc);
        }
        if (bVar9) {
          piVar5 = (int *)(iVar3 + (int)piVar5 * 4);
        }
        if (uVar1 < *(uint *)*piVar5) {
          piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
        }
        else {
          piVar5 = (int *)0x0;
        }
        ihvc_0x30(piVar5, param_2_c, param_3[9]);
      }
      uVar4 = *(undefined4 *)(iVar2 + 0x3c);
      *param_1 = *(undefined4 *)(iVar2 + 0x38);
      param_1[1] = uVar4;
      return;
    }
    if (iVar3 == 0xe) {
      sub_main_00243E98(param_2_c,(int)param_3);
      uVar4 = *(undefined4 *)(iVar2 + 0x3c);
      *param_1 = *(undefined4 *)(iVar2 + 0x38);
      param_1[1] = uVar4;
      return;
    }
  }
  uVar4 = *(undefined4 *)(((int)data_005988E4) + 0x78);
  uVar6 = *(undefined4 *)(((int)data_005988E4) + 0x7c);
LAB_002428a8:
  *param_1 = uVar4;
  param_1[1] = uVar6;
  return;
}

