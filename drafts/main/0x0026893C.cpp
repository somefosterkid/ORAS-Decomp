//! 0x0026893C sub_main_0026893C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA780.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0017874C(Unk_main_vtable_005DA780 *);
extern "C" void sub_main_00179000(s32, s32, s32);
extern "C" int sub_main_0025C5C8(...);
extern "C" undefined4 sub_main_00268EC8(...);
extern int data_005D6F90;
extern int data_00612500;
extern "C" undefined4 sub_main_0026893C(undefined4 param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005DAC48 *param_3,Unk_main_vtable_005DAC48 *param_4)
{
  int xo_r0;
  undefined4 *xo_r0_00;
  int xo_r0_01;
  int xo_r0_02;
  int xo_r0_03;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  Unk_main_vtable_005D66D0 *xo_r2;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (data_00612500 == '\0') {
    uVar2 = sub_main_00268EC8(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  if (*(char *)&param_2->m_10 == '\0') {
    _Z12sub_00184910j(0x1a0);
    if (xo_r0 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      sub_main_00179000(0, 0, 0);
      *(int * *)xo_r0_00 = &data_005D6F90;
      ((Unk_main_vtable_005DAC48 * *)xo_r0_00)[0x1a] = param_2;
      sub_main_0017874C((Unk_main_vtable_005DA780 *)(xo_r0_00 + 0x1c));
      *(undefined4 *)(xo_r0_01 + 0x60) = 0;
      sub_main_0017874C((Unk_main_vtable_005DA780 *)(xo_r0_01 + 0x68));
      *(undefined4 *)(xo_r0_02 + 0x60) = 0;
      sub_main_0017874C((Unk_main_vtable_005DA780 *)(xo_r0_02 + 0x68));
      piVar5 = (int *)(xo_r0_03 + -0x140);
    }
    uVar7 = sub_main_00268EC8(param_1,piVar5 + 0x1c);
    if (((int)uVar7 != 0) &&
       (iVar1 = sub_main_0025C5C8((int)piVar5,(Unk_main_vtable_005DAC48 *)((ulonglong)uVar7 >> 0x20)
                                  ,xo_r2), iVar1 != 0)) {
      return 1;
    }
    puVar4 = (uint *)(piVar5 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar6 = (bool)((void)(puVar4), 1);
    } while (!bVar6);
    *puVar4 = uVar3;
    bVar6 = uVar3 == 0;
    if (bVar6) {
      uVar3 = (uint)*(byte *)(piVar5 + 2);
    }
    if (bVar6 && uVar3 == 0) {
      *(undefined1 *)(piVar5 + 2) = 1;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  return 0;
}

