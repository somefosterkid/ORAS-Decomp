//! 0x0026213C sub_main_0026213C
#include "types.h"
#include "Unk_main_vtable_005D4EAC.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAAC8.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAEF0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "main/Unk_sub_0018CCFC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" undefined4 * _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00170C48(undefined * *);
extern "C" Unk_main_vtable_005DAC48 *sub_main_00173254(Unk_main_vtable_005DAAC8 *);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005DAC48 *);
extern "C" int *sub_main_0017F108(int *);
extern "C" int *sub_main_0017F1A4(Unk_main_vtable_005DAEF0 *);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_0018CCFC(Unk_sub_0018CCFC_Arg0 *);
extern "C" void sub_main_002053D0(...);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" undefined4 *sub_main_002A2114(Unk_main_vtable_005DA7C0 *, int);
extern int data_005D4B90;
extern int data_005D4CBC;
extern int data_005D4EF0;
extern ushort data_00612512;
extern int data_0061262C;
extern "C" void sub_main_0026213C(void)
{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAAC8 *xo_r0_00;
  Unk_main_vtable_005DAAC8 *self;
  Unk_main_vtable_005DAAC8 *xo_r0_01;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_c8 [8];
  byte bStack_c0;
  Unk_main_vtable_005DAEF0 aUStack_bc [3];
  byte bStack_64;
  undefined1 uStack_63;
  int *puStack_60;
  undefined1 uStack_5c;
  Unk_main_vtable_005DAC48 *pUStack_58;
  Unk_main_vtable_005DAC48_Poly *pUStack_54;
  Unk_main_vtable_005DA7C0 UStack_50;
  Unk_main_vtable_005DA894 UStack_30;
  undefined1 auStack_28 [16];
  
  iVar2 = sub_main_0018BF44();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xa0);
  }
  puVar3 = sub_main_00186220(&UStack_30,
                             *(Unk_main_vtable_005D66D0 **)(**(int **)(iVar2 + 0x114) + 4));
  *(int * *)((u8 *)&auStack_c8 + 0) = &data_005D4CBC;
  piVar4 = sub_main_0017F1A4(aUStack_bc);
  piVar4 = sub_main_0017F108(piVar4 + 7);
  piVar4 = sub_main_0017F108(piVar4 + 7);
  piVar4[7] = 0;
  *(undefined1 *)(piVar4 + 8) = 0;
  *(undefined1 *)((int)piVar4 + 0x21) = 1;
  *(undefined1 *)((int)piVar4 + 0x22) = 0;
  _Z12sub_00184910j(0x20);
  if (xo_r0 != (undefined4 *)0x0) {
    *(int * *)xo_r0 = &data_005D4EF0;
    xo_r0[1] = 0;
    xo_r0[2] = 0;
    *(undefined1 *)((int)xo_r0 + 5) = 2;
  }
  piVar4[-0x10] = (int)xo_r0;
  sub_main_002053D0((Unk_main_vtable_005D4EAC *)(piVar4 + -0x11),
                    (Unk_main_vtable_005DA5B4 *)puVar3[1]);
  _ZN21Unk_main_Member18627CD1Ev(&UStack_30);
  uVar1 = data_00612512;
  sub_main_0018CCFC((Unk_sub_0018CCFC_Arg0 *)auStack_c8);
  *(ushort *)(((u32)((ulonglong)(auStack_c8) >> 32)) + 6) = uVar1 << 8 | uVar1 >> 8;
  uStack_63 = 0;
  if (bStack_64 == 0) {
    sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)auStack_c8);
  }
  bStack_c0 = 3;
  uStack_63 = 0;
  _Z12sub_00184910j(0x20);
  self = (Unk_main_vtable_005DAAC8 *)0x0;
  if (xo_r0_00 != (Unk_main_vtable_005DAAC8 *)0x0) {
    self = (Unk_main_vtable_005DAAC8 *)(sub_main_00173254(xo_r0_00));
  }
  puStack_60 = &data_005D4B90;
  _Z12sub_00184910j(0x20);
  pUStack_58 = (Unk_main_vtable_005DAC48 *)0x0;
  if (xo_r0_01 != (Unk_main_vtable_005DAAC8 *)0x0) {
    pUStack_58 = (Unk_main_vtable_005DAC48 *)sub_main_00173254(xo_r0_01);
  }
  uStack_5c = 0;
  pUStack_54 = (Unk_main_vtable_005DAC48_Poly *)0x0;
  puVar3 = sub_main_00186220(&UStack_30,(Unk_main_vtable_005D66D0 *)L"Dummy");
  puVar3 = sub_main_002A2114(&UStack_50,(int)puVar3);
  sub_main_001797F0((Unk_main_vtable_005DA7C0 *)pUStack_58,
                    (Unk_main_vtable_005DAC48 *)(puVar3[3] + puVar3[6]),
                    (Unk_main_vtable_005DDC08 *)puVar3[4],0xffffffff);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005DAAC8 *)&UStack_50);
  _ZN21Unk_main_Member18627CD1Ev(&UStack_30);
  sub_main_001797F0((Unk_main_vtable_005DA7C0 *)self,pUStack_58,
                    (Unk_main_vtable_005DDC08 *)pUStack_58->m_10,0xffffffff);
  uVar6 = 0;
  if (data_0061262C != 0) {
    do {
      iVar2 = sub_main_0018BF44();
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar2 + 0xa0);
      }
      (**(code **)(*piVar4 + 0x38))(auStack_28,piVar4,auStack_c8,self);
      uVar6 = uVar6 + 1;
    } while (uVar6 < data_0061262C);
  }
  puVar5 = &self->m_4;
  do {
    uVar6 = *puVar5 - 1;
    bVar7 = (bool)((void)(puVar5), 1);
  } while (!bVar7);
  *puVar5 = uVar6;
  bVar7 = uVar6 == 0;
  if (bVar7) {
    uVar6 = (uint)self->m_8;
  }
  if (bVar7 && uVar6 == 0) {
    self->m_8 = 1;
    delete self;
  }
  sub_main_00170C48((undefined **)(&puStack_60));
  sub_main_00205618(auStack_c8);
  return;
}

