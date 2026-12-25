//! 0x0024B100 sub_main_0024B100
#include "types.h"
#include "main/Unk_163EB4.h"
#include "main/Unk_main_flow_001736B4_A0.h"
#include "Unk_main_vtable_005D65B4.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D7628.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" undefined4 * _ZN14Unk_main_GuardC1EPh(...);
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 sub_main_0016114C(...);
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_00170D2C(...);
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_001739EC(Unk_main_vtable_005D7628 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0024B008(...);
extern "C" Unk_main_vtable_005DAC48 * sub_main_0024C6E0(...);
extern "C" int sub_main_0029F604(...);
extern int data_0024B2E0;
extern int data_005D64E0;
extern int data_005DAA58;
extern "C" void sub_main_0024B100(Unk_main_vtable_005D66D0 *param_1)
{
  int sk_ffffff84;
  int sk_ffffff88;
  int sk_ffffff98;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  Unk_main_vtable_005D66D0 *xo_r0;
  Unk_163EB4 *src;
  undefined4 *xo_r0_00;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005DAC48 *xo_r1_00;
  Unk_main_vtable_005DAC48 *xo_r1_01;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  Unk_main_vtable_005D66D0 *xo_r2_01;
  Unk_main_vtable_005D66D0 *pUVar4;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar5;
  Unk_main_vtable_005DAC48 *pUVar6;
  Unk_main_vtable_005D7628 *pUVar7;
  float fVar8;
  Unk_main_vtable_005DA894 UStack_48;
  byte abStack_40 [4];
  
  sub_main_0016114C((Unk_main_vtable_005D65B4 *)param_1->m_d8,param_1->m_6c);
  pUVar6 = param_1->m_d8;
  puVar1 = sub_main_0018E458(&UStack_48,param_1->m_88);
  fVar8 = param_1->m_8c;
  iVar2 = sub_main_0017F058(puVar1,xo_r1,xo_r2);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  pUVar7 = (Unk_main_vtable_005D7628 *)0x0;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  _ZN14Unk_main_GuardC1EPh((Unk_main_vtable_005DAC48 *)abStack_40,iVar3 + 0x58);
  iVar3 = sub_main_00170D2C((Unk_main_vtable_005DAC48 *)&param_1->m_158);
  if (iVar3 == 0) {
    abStack_40 = (byte  [4])&data_005DAA58;
    _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_40);
  }
  else {
    sub_main_0018490C(0x1b0);
    if (xo_r0 == (Unk_main_vtable_005D66D0 *)0x0) {
      pUVar5 = (Unk_main_vtable_005DAC48 *)0x0;
      pUVar6 = xo_r1_00;
      pUVar4 = xo_r2_00;
    }
    else {
      pUVar5 = (Unk_main_vtable_005DAC48 *)
               sub_main_0024C6E0(xo_r0,(void *)param_1->m_19c,
                                 (Unk_main_vtable_005DAC48 *)&pUVar6->m_10,
                                 (Unk_main_vtable_005DAC48 *)&param_1->m_80,(int)puVar1,fVar8,
                                 (Unk_main_vtable_005DAC48 *)&param_1->m_90,0,1,(int)&param_1->m_9c,
                                 (int)&param_1->m_a4,0,0,0);
      pUVar6 = xo_r1_01;
      pUVar4 = xo_r2_01;
    }
    iVar3 = sub_main_0017F058(pUVar5,pUVar6,pUVar4);
    if (iVar3 != 0) {
      pUVar7 = *(Unk_main_vtable_005D7628 **)(iVar3 + 0xc);
    }
    sub_main_001739EC(pUVar7,pUVar5,(Unk_main_vtable_005DAC48 *)0x0);
    abStack_40 = (byte  [4])&data_005DAA58;
    _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_40);
    pUVar7 = (Unk_main_vtable_005D7628 *)0x1;
  }
  _ZN21Unk_main_Member18627CD1Ev(&UStack_48);
  if (pUVar7 == (Unk_main_vtable_005D7628 *)0x1) {
    sub_main_0029F604((uint)param_1);
    sub_main_0018490C(0x10);
    pUVar6 = xo_r3;
    if (xo_r0_00 != (undefined4 *)0x0) {
      pUVar6 = (Unk_main_vtable_005DAC48 *)&data_0024B2E0;
      *xo_r0_00 = &data_005D64E0;
      xo_r0_00[1] = sub_main_0024B008;
      xo_r0_00[2] = 0;
      xo_r0_00[3] = &data_0024B2E0;
    }
    sub_main_00240B78(param_1,(Unk_main_vtable_005DAC48 *)&param_1->m_158,xo_r0_00,pUVar6);
    return;
  }
  sub_main_00173464((undefined4 *)&sk_ffffff98,(undefined4 *)&sk_ffffff84);
  sub_main_00163EB4((Unk_163EB4 *)&param_1->m_c8,src);
  sub_main_00178FC0(param_1,(int)&sk_ffffff88);
  return;
}

