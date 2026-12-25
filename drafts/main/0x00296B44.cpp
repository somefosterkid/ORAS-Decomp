//! 0x00296B44 sub_main_00296B44
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D75B0.h"
#include "Unk_main_vtable_005D9E10.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00147120(...);
extern "C" undefined4 sub_main_0017100C(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, undefined4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00267888(...);
extern "C" void sub_main_0028ECD4(...);
extern "C" void sub_main_002967A0(Unk_main_vtable_005D9E10 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00296E2C(...);
extern "C" int sub_main_0029F604(...);
extern int data_00296C80;
extern int data_005D64E0;
extern "C" void sub_main_00296B44(Unk_main_vtable_005D9E10 *param_1)
{
  int sk_ffffffc0;
  bool bVar1;
  int iVar2;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r0_00;
  Unk_main_vtable_005DAC48 *xo_r0_01;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar2 = sub_main_0017F058(param_1);
  iVar2 = sub_main_00171FCC(*(int *)(iVar2 + 0x10),(Unk_main_vtable_005DAC48 *)param_1->m_6c);
  if (iVar2 == 0) {
    uStack_34 = 0x80010004;
    sub_main_00173464((undefined4 *)&sk_ffffffc0,&uStack_34);
    sub_main_002967A0(param_1,xo_r0_00);
    return;
  }
  sub_main_0017100C((Unk_main_vtable_005DAC48 *)(param_1->unk_88 + 8));
  sub_main_00147120(&iStack_18,*(Unk_main_vtable_005DAC48 **)param_1->unk_88);
  *(int *)(param_1->unk_D4 + 0x14) = iStack_18;
  *(undefined4 *)(param_1->unk_D4 + 0x18) = uStack_14;
  sub_main_0028ECD4(&uStack_34,(Unk_main_vtable_005DAC48 *)param_1->m_74,
                    (Unk_main_vtable_005DAC48 *)(param_1->unk_88 + 8),
                    (Unk_main_vtable_005DAC48 *)param_1->unk_7C,ZEXT48(&param_1->m_68),0x4000);
  uStack_28 = uStack_34;
  uStack_24 = uStack_30;
  uStack_20 = uStack_2c;
  bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_28);
  if (bVar1 != 0) {
    iVar2 = sub_main_0017F058((uint)bVar1,xo_r1,xo_r2);
    sub_main_00267888(*(Unk_main_vtable_005D75B0 **)(iVar2 + 0x10),
                      (Unk_main_vtable_005DAC48 *)param_1->m_6c,
                      *(Unk_main_vtable_005DAC48 **)param_1->unk_D4);
    sub_main_0029F604((uint)param_1);
    sub_main_0018490C(0x10);
    pUVar3 = xo_r3;
    if (xo_r0 != (undefined4 *)0x0) {
      pUVar3 = (Unk_main_vtable_005DAC48 *)&data_00296C80;
      *xo_r0 = &data_005D64E0;
      xo_r0[1] = sub_main_00296E2C;
      xo_r0[2] = 0;
      xo_r0[3] = &data_00296C80;
    }
    sub_main_00240B78((Unk_main_vtable_005D66D0 *)param_1,
                      (Unk_main_vtable_005DAC48 *)(param_1->unk_88 + 8),xo_r0,pUVar3);
    return;
  }
  uStack_34 = 0x8001000d;
  sub_main_00173464((undefined4 *)&sk_ffffffc0,&uStack_34);
  sub_main_002967A0(param_1,xo_r0_01);
  return;
}

