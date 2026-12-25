//! 0x00297924 sub_main_00297924
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0029F5F8P15Unk_ReplyWaiter(...);
extern "C" Unk_main_vtable_005DAC48 * sub_main_00171FCC(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_00178584(Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, int);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0017F058(int, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(...);
extern "C" int sub_main_002959A4(...);
extern "C" void sub_main_00297AA4(...);
extern "C" int sub_main_0029F604(...);
extern int data_00297A98;
extern int data_005D64E0;
extern "C" void sub_main_00297924(Unk_main_vtable_005D66D0 *param_1)
{
  int sk_ffffffc8;
  int sk_ffffffd0;
  int iVar1;
  undefined4 *xo_r0;
  undefined4 xo_r0_00;
  Unk_main_vtable_005DAC48 *pUVar2;
  undefined4 *xo_r0_01;
  void *pvVar3;
  float fVar4;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005DAC48 *xo_r3;
  code *pcVar5;
  Unk_main_vtable_005DAC48 *pUVar6;
  Unk_main_vtable_005D66D0 *pUVar7;
  Unk_main_vtable_005DAC48 *pUVar8;
  undefined4 auStack_24 [2];
  
  pvVar3 = param_1->m_6c->m_20;
  fVar4 = *(float *)((int)pvVar3 + 0x24);
  param_1->m_158 = *(float *)((int)pvVar3 + 0x20);
  param_1->m_15c = fVar4;
  iVar1 = sub_main_002959A4(*(Unk_main_vtable_005DAC48 **)((int)param_1->m_6c->m_20 + 0x10),
                            (Unk_main_vtable_005DAC48 *)&param_1->m_100,
                            (Unk_main_vtable_005D66D0 *)param_1->m_198,param_1->m_fc,param_1->m_f4,
                            (Unk_main_vtable_005D66D0 *)&param_1->m_178,
                            (Unk_main_vtable_005D66D0 *)param_1->m_f8);
  if (iVar1 == 0) {
    auStack_24[0] = 0x8001000d;
    sub_main_00173464((undefined4 *)&sk_ffffffd0,auStack_24);
    pUVar6 = (Unk_main_vtable_005DAC48 *)*xo_r0;
    pUVar7 = (Unk_main_vtable_005D66D0 *)xo_r0[1];
    pUVar8 = (Unk_main_vtable_005DAC48 *)xo_r0[2];
    _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
    iVar1 = sub_main_0017F058(xo_r0_00,xo_r1,xo_r2);
    pUVar2 = (Unk_main_vtable_005DAC48 *)sub_main_00171FCC(*(int *)(iVar1 + 0x10),param_1->m_68);
    if (pUVar2 != (Unk_main_vtable_005DAC48 *)0x0) {
      sub_main_00178584(pUVar2,(Unk_main_vtable_005DAC48 *)0x3,pUVar6,pUVar7,pUVar8,1);
      return;
    }
  }
  else {
    if (*(char *)&param_1->m_110 == '\x01') {
      sub_main_0029F604((uint)param_1);
      sub_main_0018490C(0x10);
      pcVar5 = (code *)xo_r3;
      if (xo_r0_01 != (undefined4 *)0x0) {
        pcVar5 = sub_main_00297AA4;
        xo_r0_01[1] = sub_main_00297AA4;
        *xo_r0_01 = &data_005D64E0;
        xo_r0_01[2] = 0;
        xo_r0_01[3] = &data_00297A98;
      }
      sub_main_00240B78(param_1,(Unk_main_vtable_005DAC48 *)&param_1->m_100,xo_r0_01,
                        (Unk_main_vtable_005DAC48 *)pcVar5);
      return;
    }
    sub_main_00178FC0(param_1,(int)&sk_ffffffc8);
  }
  return;
}

