//@flags: fpregO2
//! 0x00117264 sub_main_00117264
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011C844(...);
extern "C" undefined4 sub_main_0011C98C(...);
extern "C" void sub_main_00122D18(undefined4 *);
extern "C" undefined4 sub_main_0012BB4C(void);
extern int data_005E12C8;
extern int data_005E1368;
extern int data_005E13B8;
extern int data_005E1450;
extern int data_005E1540;
extern int data_005E1590;
extern "C" void sub_main_00117264(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  Unk_main_vtable_005E1930 *xo_r3;
  undefined4 *ua_r4;
  Unk_main_vtable_005E1930 *ua_r5;
  Unk_main_vtable_005E1930 *ua_r6;
  int ua_r8;
  bool in_ZR;
  
  if (!in_ZR) {
    undefined4 ua_r7;
    undefined4 *xo_r0;
    sub_main_00122D18(param_1);
    *xo_r0 = ua_r7;
    param_1 = xo_r0;
  }
  *(undefined4 **)(ua_r8 + 8) = param_1;
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x120);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    undefined4 *xo_r0_00;
    sub_main_00122D18(puVar1);
    *(int * *)xo_r0_00 = &data_005E12C8;
    puVar2 = xo_r0_00;
  }
  *(undefined4 **)(ua_r8 + 0xc) = puVar2;
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x124);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    undefined4 *xo_r0_01;
    sub_main_00122D18(puVar1);
    *(int * *)xo_r0_01 = &data_005E1540;
    puVar2 = xo_r0_01;
  }
  *(undefined4 **)(ua_r8 + 0x10) = puVar2;
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x120);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    undefined4 *xo_r0_02;
    sub_main_00122D18(puVar1);
    *(int * *)xo_r0_02 = &data_005E1368;
    puVar2 = xo_r0_02;
  }
  *(undefined4 **)(ua_r8 + 0x14) = puVar2;
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x120);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    undefined4 *xo_r0_03;
    sub_main_00122D18(puVar1);
    *(int * *)xo_r0_03 = &data_005E13B8;
    puVar2 = xo_r0_03;
  }
  *(undefined4 **)(ua_r8 + 0x18) = puVar2;
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x138);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    undefined4 *xo_r0_04;
    sub_main_00122D18(puVar1);
    *(int * *)xo_r0_04 = &data_005E1450;
    puVar2 = xo_r0_04;
  }
  *(undefined4 **)(ua_r8 + 0x1c) = puVar2;
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x120);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    undefined4 *xo_r0_05;
    sub_main_00122D18(puVar1);
    *(int * *)xo_r0_05 = &data_005E1590;
    puVar2 = xo_r0_05;
  }
  *(undefined4 **)(ua_r8 + 0x20) = puVar2;
  uVar3 = sub_main_0012BB4C();
  ua_r4[0x12] = uVar3;
  sub_main_0011C844((Unk_main_vtable_005E1930 *)*ua_r4,(Unk_main_vtable_005E1930 *)0x3c,
                    (Unk_main_vtable_005E1930 *)0x0);
  sub_main_0011C98C((Unk_main_vtable_005E1930 *)*ua_r4,(Unk_main_vtable_005E1930 *)0x3c,
                    (Unk_main_vtable_005E1930 *)0x0,xo_r3);
  return;
}

