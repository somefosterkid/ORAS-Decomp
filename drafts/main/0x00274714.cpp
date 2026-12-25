//! 0x00274714 sub_main_00274714
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D75B0.h"
#include "Unk_main_vtable_005D84A4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00173464(uint *, uint *);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, undefined4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00267888(...);
extern "C" void sub_main_002743D8(Unk_main_vtable_005D84A4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0027483C(...);
extern "C" int sub_main_0029F604(...);
extern int data_00274830;
extern int data_005D64E0;
extern "C" void sub_main_00274714(Unk_main_vtable_005D84A4 *param_1)
{
  int iVar1;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r0_00;
  Unk_main_vtable_005DAC48 *xo_r0_01;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *pUVar2;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar3;
  undefined8 uVar4;
  uint *apuStack_18 [2];
  uint uStack_10;
  uint uStack_c;
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),(Unk_main_vtable_005DAC48 *)param_1->m_68);
  if (iVar1 == 0) {
    uStack_c = 0x80010004;
    sub_main_00173464(apuStack_18,&uStack_c);
    sub_main_002743D8(param_1,xo_r0_00);
    return;
  }
  sub_main_0017100C((Unk_main_vtable_005DAC48 *)(param_1->unk_A1 + 7));
  apuStack_18[0] = &param_1->m_94;
  uStack_10 = param_1->m_120;
  uStack_c = param_1->m_124;
  pUVar2 = (Unk_main_vtable_005D66D0 *)param_1->unk_70;
  uVar4 = param_1->m_6c->vf24();
  if ((int)uVar4 != 0) {
    iVar1 = sub_main_0017F058((int)uVar4,(Unk_main_vtable_005DAC48 *)((ulonglong)uVar4 >> 0x20),
                              pUVar2);
    sub_main_00267888(*(Unk_main_vtable_005D75B0 **)(iVar1 + 0x10),
                      (Unk_main_vtable_005DAC48 *)param_1->m_68,
                      (Unk_main_vtable_005DAC48 *)param_1->m_ec);
    sub_main_0029F604((uint)param_1);
    sub_main_0018490C(0x10);
    pUVar3 = xo_r3;
    if (xo_r0 != (undefined4 *)0x0) {
      pUVar3 = (Unk_main_vtable_005DAC48 *)&data_00274830;
      *(int * *)xo_r0 = &data_005D64E0;
      xo_r0[1] = sub_main_0027483C;
      xo_r0[2] = 0;
      ((int * *)xo_r0)[3] = &data_00274830;
    }
    sub_main_00240B78((Unk_main_vtable_005D66D0 *)param_1,
                      (Unk_main_vtable_005DAC48 *)(param_1->unk_A1 + 7),xo_r0,pUVar3);
    return;
  }
  uStack_c = 0x8001000d;
  sub_main_00173464(apuStack_18,&uStack_c);
  sub_main_002743D8(param_1,xo_r0_01);
  return;
}

