//! 0x0028BF1C sub_main_0028BF1C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D75B0.h"
#include "Unk_main_vtable_005D9230.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00171FCC(int, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, undefined4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00267888(Unk_main_vtable_005D75B0 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0028BB8C(Unk_main_vtable_005D9230 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0028BBFC(...);
extern "C" int sub_main_0029F604(...);
extern int data_0028C024;
extern int data_005D64E0;
extern "C" void sub_main_0028BF1C(Unk_main_vtable_005D9230 *param_1)
{
  int iVar1;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r0_00;
  Unk_main_vtable_005DAC48 *xo_r0_01;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *pUVar2;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar3;
  undefined8 uVar4;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),
                            *(Unk_main_vtable_005DAC48 **)(param_1->unk_2C + 0x3c));
  if (iVar1 == 0) {
    uStack_c = 0x80010004;
    sub_main_00173464(auStack_18,&uStack_c);
    sub_main_0028BB8C(param_1,xo_r0_00,xo_r2);
    return;
  }
  sub_main_0017100C((Unk_main_vtable_005DAC48 *)(param_1->unk_74 + 0x1c));
  pUVar2 = (Unk_main_vtable_005D66D0 *)(param_1->unk_74 + 0x94);
  uVar4 = (**(code **)(**(int **)(param_1->unk_2C + 0x40) + 0x2c))
                    (*(int **)(param_1->unk_2C + 0x40),param_1->unk_74 + 0x1c,pUVar2,
                     param_1->unk_74 + 0xb4);
  if ((int)uVar4 != 0) {
    iVar1 = sub_main_0017F058((int)uVar4,(Unk_main_vtable_005DAC48 *)((ulonglong)uVar4 >> 0x20),
                              pUVar2);
    sub_main_00267888(*(Unk_main_vtable_005D75B0 **)(iVar1 + 0x10),
                      *(Unk_main_vtable_005DAC48 **)(param_1->unk_2C + 0x3c),
                      *(Unk_main_vtable_005DAC48 **)(param_1->unk_74 + 0x60));
    sub_main_0029F604((uint)param_1);
    sub_main_0018490C(0x10);
    pUVar3 = xo_r3;
    if (xo_r0 != (undefined4 *)0x0) {
      pUVar3 = (Unk_main_vtable_005DAC48 *)0x0;
      ((int * *)xo_r0)[3] = &data_0028C024;
      *(int * *)xo_r0 = &data_005D64E0;
      xo_r0[1] = (undefined4)(sub_main_0028BBFC);
      xo_r0[2] = 0;
    }
    sub_main_00240B78((Unk_main_vtable_005D66D0 *)param_1,
                      (Unk_main_vtable_005DAC48 *)(param_1->unk_74 + 0x1c),xo_r0,pUVar3);
    return;
  }
  uStack_c = 0x8001000d;
  sub_main_00173464(auStack_18,&uStack_c);
  sub_main_0028BB8C(param_1,xo_r0_01,xo_r2_00);
  return;
}

