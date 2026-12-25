//! 0x00536E60 sub_main_00536E60
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D75B0.h"
#include "Unk_main_vtable_005D83CC.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(uint *, undefined4 *);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, undefined4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00267888(...);
extern "C" int sub_main_0029F604(...);
extern "C" void sub_main_005363C8(Unk_main_vtable_005D83CC *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00536A00(...);
extern int data_00536FBC;
extern int data_005D64E0;
extern "C" void sub_main_00536E60(Unk_main_vtable_005D83CC *param_1)
{
  int iVar1;
  Unk_main_vtable_005DAC48 *xo_r0;
  undefined4 *xo_r0_00;
  Unk_main_vtable_005DAC48 *xo_r0_01;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *pUVar2;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar3;
  undefined8 uVar4;
  uint *apuStack_20 [3];
  undefined4 auStack_14 [2];
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),(Unk_main_vtable_005DAC48 *)param_1->m_6c);
  if (iVar1 == 0) {
    auStack_14[0] = 0x80010004;
    sub_main_00173464((uint *)(apuStack_20),auStack_14);
    sub_main_005363C8(param_1,xo_r0);
    return;
  }
  sub_main_0017100C((Unk_main_vtable_005DAC48 *)(param_1->unk_90 + 8));
  if (param_1->m_178 == 0) {
    pUVar2 = (Unk_main_vtable_005D66D0 *)(param_1->unk_E0 + 0x30);
    uVar4 = (**(code **)(*(int *)param_1->m_70 + 0xc))
                      (param_1->m_70,param_1->unk_90 + 8,pUVar2,param_1->unk_118 + 4);
    iVar1 = (int)uVar4;
  }
  else {
    apuStack_20[0] = &param_1->m_144;
    pUVar2 = (Unk_main_vtable_005D66D0 *)(param_1->unk_E0 + 0x30);
    uVar4 = (**(code **)(*(int *)param_1->m_70 + 0x14))
                      (param_1->m_70,param_1->unk_90 + 8,pUVar2,param_1->unk_118 + 4);
    iVar1 = (int)uVar4;
  }
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058((int)uVar4,(Unk_main_vtable_005DAC48 *)((ulonglong)uVar4 >> 0x20),
                              pUVar2);
    sub_main_00267888(*(Unk_main_vtable_005D75B0 **)(iVar1 + 0x10),
                      (Unk_main_vtable_005DAC48 *)param_1->m_6c,
                      (Unk_main_vtable_005DAC48 *)param_1->m_dc);
    sub_main_0029F604((uint)param_1);
    sub_main_0018490C(0x10);
    pUVar3 = xo_r3;
    if (xo_r0_00 != (undefined4 *)0x0) {
      pUVar3 = (Unk_main_vtable_005DAC48 *)&data_00536FBC;
      *(int * *)xo_r0_00 = &data_005D64E0;
      xo_r0_00[1] = (undefined4)(sub_main_00536A00);
      xo_r0_00[2] = 0;
      ((int * *)xo_r0_00)[3] = &data_00536FBC;
    }
    sub_main_00240B78((Unk_main_vtable_005D66D0 *)param_1,
                      (Unk_main_vtable_005DAC48 *)(param_1->unk_90 + 8),xo_r0_00,pUVar3);
    return;
  }
  auStack_14[0] = 0x8001000d;
  sub_main_00173464((uint *)(apuStack_20),auStack_14);
  sub_main_005363C8(param_1,xo_r0_01);
  return;
}

