//! 0x004308D0 sub_main_004308D0
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE410.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005DFF50.h"
#include "Unk_main_vtable_005E001C.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *);
extern "C" void sub_main_00139C5C(int, Unk_main_vtable_005DF63C *);
extern "C" Unk_main_vtable_005DE410 *sub_main_0013FA78(Unk_main_vtable_005DDC08 *, int *);
extern "C" void sub_main_00145310(Unk_main_vtable_005D79E8 * *, int);
extern "C" undefined4 *sub_main_0014E424(Unk_main_vtable_005DE410 *, Unk_main_vtable_005E001C *, Unk_main_vtable_005E1930 *, Unk_main_vtable_005DDC08 *);
extern "C" void sub_main_001508AC(Unk_main_vtable_005DFF50 *);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" Unk_main_vtable_005D79E8 * sub_main_002E62FC(...);
extern int data_005DFD70;
extern "C" int sub_main_004308D0(Unk_main_vtable_005DFF50 *param_1,Unk_main_vtable_005E1930 *param_2, Unk_main_vtable_005DF63C *param_3,Unk_main_vtable_005D79E8 *param_4, undefined4 *param_5,Unk_main_vtable_005DF63C *param_6)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  Unk_main_vtable_005DEBD8 *xo_r0;
  Unk_main_vtable_005DE410 *pUVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  Unk_main_vtable_005DF63C *xo_r2;
  Unk_main_vtable_005DF63C *pUVar5;
  Unk_main_vtable_005DF63C *xo_r2_00;
  Unk_main_vtable_005DF63C *xo_r2_01;
  Unk_main_vtable_005D79E8 *xo_r3;
  Unk_main_vtable_005D79E8 *pUVar6;
  Unk_main_vtable_005D79E8 *xo_r3_00;
  Unk_main_vtable_005D79E8 *xo_r3_01;
  Unk_main_vtable_005D79E8 *pUStack_28;
  
  pUStack_28 = param_4;
  sub_main_001508AC(param_1);
  if (param_1->m_8 != (void *)0x0) {
    armintr_svc35();
    param_1->m_8 = (void *)0x0;
  }
  pUVar5 = xo_r2;
  pUVar6 = xo_r3;
  if (param_1->m_18 != (int *)0x0) {
    (**(code **)(*(int *)param_1->m_18 + 4))((int *)param_1->m_18);
    param_1->m_18 = (void *)0x0;
  }
  param_1->m_1c = 0;
  param_1->m_20 = 0;
  uVar4 = param_5[1];
  *(undefined4 *)(param_1->unk_c + 4) = *param_5;
  *(undefined4 *)(param_1->unk_c + 8) = uVar4;
  pUStack_28 = (Unk_main_vtable_005D79E8 *)0x0;
  if (param_1->m_8 == (void *)0x0) {
    sub_main_00145310(&pUStack_28,0);
    pUVar1 = xo_r0;
    pUVar5 = xo_r2_00;
    pUVar6 = xo_r3_00;
    if (-1 < (int)xo_r0) {
      pUVar1 = (Unk_main_vtable_005DEBD8 *)0x0;
      param_1->m_8 = pUStack_28;
    }
  }
  else {
    pUVar1 = (Unk_main_vtable_005DEBD8 *)0xe0a0183b;
  }
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
    pUVar5 = xo_r2_01;
    pUVar6 = xo_r3_01;
  }
  pUStack_28 = (Unk_main_vtable_005D79E8 *)
               sub_main_002E62FC((int *)&param_1->m_8,param_3,pUVar5,pUVar6);
  if ((int)pUStack_28 < 0) {
    if (param_1->m_8 != (void *)0x0) {
      armintr_svc35();
      param_1->m_8 = (void *)0x0;
    }
  }
  else {
    pUVar2 = (Unk_main_vtable_005DE410 *)
             sub_main_0013FA78((Unk_main_vtable_005DDC08 *)0x44,(int *)param_2);
    puVar3 = (undefined4 *)0x0;
    if (pUVar2 != (Unk_main_vtable_005DE410 *)0x0) {
      puVar3 = sub_main_0014E424(pUVar2,(Unk_main_vtable_005E001C *)param_2,
                                 (Unk_main_vtable_005E1930 *)0x2000,(Unk_main_vtable_005DDC08 *)0x1)
      ;
      *(int * *)puVar3 = &data_005DFD70;
      puVar3[10] = (undefined4)(&param_1->m_8);
      ((Unk_main_vtable_005D79E8 * *)puVar3)[0xb] = param_4;
      ((u8 * *)puVar3)[0xc] = param_1->unk_c + 4;
      puVar3[0xe] = 0;
      puVar3[0x10] = 0xffffffff;
      puVar3[0xf] = 0;
      sub_main_00133150((Unk_sub_00133150_Arg0 *)(puVar3 + 0xe));
    }
    param_1->m_1c = (uint)puVar3;
    sub_main_00139C5C((int)puVar3,param_6);
    param_1->m_18 = (void *)param_1->m_1c;
  }
  return (int)pUStack_28;
}

