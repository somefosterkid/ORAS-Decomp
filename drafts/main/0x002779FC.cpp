//! 0x002779FC sub_main_002779FC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D9D5C.h"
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
extern "C" void sub_main_00277C20(...);
extern "C" int sub_main_002951B8(...);
extern "C" int sub_main_00296164(...);
extern "C" int sub_main_0029F604(...);
extern int data_00277C1C;
extern int data_005D64E0;
extern "C" void sub_main_002779FC(Unk_main_vtable_005D66D0 *param_1)
{
  int sk_ffffffc8;
  int sk_ffffffd0;
  int iVar1;
  undefined4 *xo_r0;
  undefined4 xo_r0_00;
  undefined4 *xo_r0_01;
  undefined4 xo_r0_02;
  Unk_main_vtable_005DAC48 *pUVar2;
  undefined4 *xo_r0_03;
  void *pvVar3;
  float fVar4;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005DAC48 *xo_r1_00;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar5;
  Unk_main_vtable_005D66D0 *pUVar6;
  Unk_main_vtable_005DAC48 *pUVar7;
  undefined4 uStack_24;
  
  pvVar3 = param_1->m_6c->m_20;
  fVar4 = *(float *)((int)pvVar3 + 0x24);
  param_1->m_168 = *(float *)((int)pvVar3 + 0x20);
  param_1->m_16c = fVar4;
  if (param_1->m_108 == 0) {
    iVar1 = sub_main_00296164(*(Unk_main_vtable_005D9D5C **)((int)param_1->m_6c->m_20 + 0x10),
                              (Unk_main_vtable_005DAC48 *)&param_1->m_110,
                              (Unk_main_vtable_005D66D0 *)param_1->m_1a8,
                              (Unk_main_vtable_005DAC48 *)&param_1->m_f0,param_1->m_fc,
                              (Unk_main_vtable_005D66D0 *)&param_1->m_188,
                              (Unk_main_vtable_005D66D0 *)param_1->m_104,
                              (Unk_main_vtable_005D66D0 *)param_1->m_100);
    if (iVar1 == 0) {
      uStack_24 = 0x8001000d;
      sub_main_00173464((undefined4 *)&sk_ffffffd0,&uStack_24);
      pUVar5 = (Unk_main_vtable_005DAC48 *)*xo_r0;
      pUVar6 = (Unk_main_vtable_005D66D0 *)xo_r0[1];
      pUVar7 = (Unk_main_vtable_005DAC48 *)xo_r0[2];
      _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
      iVar1 = sub_main_0017F058(xo_r0_00,xo_r1,xo_r2);
      pUVar2 = (Unk_main_vtable_005DAC48 *)sub_main_00171FCC(*(int *)(iVar1 + 0x10),param_1->m_68);
      goto joined_r0x0027795c;
    }
  }
  else {
    iVar1 = sub_main_002951B8(*(Unk_main_vtable_005DAC48 **)((int)param_1->m_6c->m_20 + 0x10),
                              (Unk_main_vtable_005DAC48 *)&param_1->m_110,
                              (Unk_main_vtable_005D66D0 *)param_1->m_1a8,
                              (Unk_main_vtable_005DAC48 *)&param_1->m_f0,param_1->m_fc,
                              (Unk_main_vtable_005D66D0 *)&param_1->m_188,
                              (Unk_main_vtable_005D66D0 *)param_1->m_104,
                              (Unk_main_vtable_005D66D0 *)param_1->m_100,param_1->m_108);
    if (iVar1 == 0) {
      uStack_24 = 0x8001000d;
      sub_main_00173464((undefined4 *)&sk_ffffffd0,&uStack_24);
      pUVar5 = (Unk_main_vtable_005DAC48 *)*xo_r0_01;
      pUVar6 = (Unk_main_vtable_005D66D0 *)xo_r0_01[1];
      pUVar7 = (Unk_main_vtable_005DAC48 *)xo_r0_01[2];
      _Z12sub_0029F5F8P15Unk_ReplyWaiter(param_1);
      iVar1 = sub_main_0017F058(xo_r0_02,xo_r1_00,xo_r2_00);
      pUVar2 = (Unk_main_vtable_005DAC48 *)sub_main_00171FCC(*(int *)(iVar1 + 0x10),param_1->m_68);
joined_r0x0027795c:
      if (pUVar2 == (Unk_main_vtable_005DAC48 *)0x0) {
        return;
      }
      sub_main_00178584(pUVar2,(Unk_main_vtable_005DAC48 *)0x3,pUVar5,pUVar6,pUVar7,1);
      return;
    }
  }
  if (*(char *)&param_1->m_120 != '\x01') {
    sub_main_00178FC0(param_1,(int)&sk_ffffffc8);
    return;
  }
  sub_main_0029F604((uint)param_1);
  sub_main_0018490C(0x10);
  pUVar5 = xo_r3;
  if (xo_r0_03 != (undefined4 *)0x0) {
    pUVar5 = (Unk_main_vtable_005DAC48 *)&data_00277C1C;
    *xo_r0_03 = &data_005D64E0;
    xo_r0_03[1] = sub_main_00277C20;
    xo_r0_03[2] = 0;
    xo_r0_03[3] = &data_00277C1C;
  }
  sub_main_00240B78(param_1,(Unk_main_vtable_005DAC48 *)&param_1->m_110,xo_r0_03,pUVar5);
  return;
}

