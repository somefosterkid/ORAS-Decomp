//! 0x001100A4 sub_main_001100A4
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DEBD8.h"
extern int data_0061E42C;
extern int data_00689148;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011ACA4(...);
extern "C" int sub_main_001236AC(...);
extern "C" void sub_main_001236BC(...);
extern "C" int sub_main_001236C8(...);
extern "C" void sub_main_00145310(...);
extern "C" undefined4 sub_main_00145D88(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" Unk_main_vtable_005DEBD8 * sub_main_0017E30C(...);
extern int data_0061E418;
extern int data_0068914C;
extern int data_00689150;
extern "C" void sub_main_001100A4(Unk_main_vtable_005D66D0 *param_1,undefined4 param_2, Unk_main_vtable_005D79E8 *param_3)
{
  int sk_ffffffb8;
  Unk_main_vtable_005DEBD8 *xo_r0;
  Unk_main_vtable_005DEBD8 *xo_r0_00;
  Unk_main_vtable_005DEBD8 *pUVar1;
  Unk_main_vtable_005DEBD8 *xo_r0_01;
  Unk_main_vtable_005DEBD8 *pUVar2;
  int iVar3;
  int iStack_38;
  code *pcStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 auStack_28 [2];
  
  iVar3 = 0;
  pUVar2 = (Unk_main_vtable_005DEBD8 *)0xe0a0183b;
  pUVar1 = pUVar2;
  if ((data_0068914C == 0) &&
     (sub_main_00145310((undefined4 *)&sk_ffffffb8,0), pUVar1 = xo_r0,
     -1 < (int)xo_r0)) {
    pUVar1 = (Unk_main_vtable_005DEBD8 *)0x0;
    data_0068914C = iVar3;
  }
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
  }
  if (data_0068914C != 0) {
    armintr_svc35();
  }
  iVar3 = 0;
  pUVar1 = pUVar2;
  data_0068914C = param_2;
  if ((data_00689148 == 0) &&
     (sub_main_00145310((undefined4 *)&sk_ffffffb8,0), pUVar1 = xo_r0_00,
     -1 < (int)xo_r0_00)) {
    pUVar1 = (Unk_main_vtable_005DEBD8 *)0x0;
    data_00689148 = iVar3;
  }
  if ((int)pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
  }
  if (data_00689148 != 0) {
    armintr_svc35();
  }
  iVar3 = 0;
  data_00689148 = (int)param_3;
  if ((data_00689150 == 0) &&
     (sub_main_00145310((undefined4 *)&sk_ffffffb8,0), pUVar2 = xo_r0_01,
     -1 < (int)xo_r0_01)) {
    pUVar2 = (Unk_main_vtable_005DEBD8 *)0x0;
    data_00689150 = iVar3;
  }
  if ((int)pUVar2 < 0) {
    sub_main_0016037C(pUVar2);
  }
  sub_main_00145D88((undefined4 *)&data_0061E42C,(Unk_main_vtable_005D66D0 *)0x1);
  data_0061E418 = 0;
  iStack_38 = 4;
  pcStack_34 = sub_main_001236AC;
  pcStack_30 = sub_main_001236C8;
  pcStack_2c = (code *)sub_main_001236BC;
  auStack_28[0] = 0;
  pUVar2 = (Unk_main_vtable_005DEBD8 *)
           sub_main_0017E30C((Unk_main_flow_001355FC_A0 *)0x61e424,&iStack_38,sub_main_0011ACA4,
                             auStack_28,0x5ed000,param_1,0xfffffffe,0);
  if ((int)pUVar2 < 0) {
    sub_main_0016037C(pUVar2);
  }
  return;
}

