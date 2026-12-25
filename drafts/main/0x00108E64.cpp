//@flags: O2
//! 0x00108E64 sub_main_00108E64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_0010E894(...);
extern "C" undefined1 sub_main_0010EFD0(void);
extern "C" undefined4 sub_main_00110C9C(...);
extern "C" undefined4 sub_main_00110CD4(...);
extern "C" undefined4 sub_main_001129FC(...);
extern "C" undefined4 sub_main_00112A80(...);
extern "C" int sub_main_00112AA4(...);
extern "C" int sub_main_00112ACC(...);
extern "C" void sub_main_00112B04(...);
extern "C" undefined4 sub_main_00112B24(...);
extern "C" void sub_main_00112B48(...);
extern "C" undefined4 sub_main_00112C08(...);
extern "C" undefined4 sub_main_00112D04(...);
extern "C" undefined4 sub_main_00112D44(...);
extern "C" undefined4 sub_main_00113350(...);
extern "C" undefined4 sub_main_00113498(...);
extern "C" undefined4 sub_main_001134C8(...);
extern "C" void sub_main_00113548(...);
extern "C" undefined4 sub_main_001135C0(...);
extern "C" undefined4 sub_main_001135E4(...);
extern "C" undefined4 sub_main_00113638(...);
extern "C" undefined4 sub_main_001136C0(...);
extern "C" undefined4 sub_main_00113720(...);
extern "C" undefined4 sub_main_00114AD0(...);
extern "C" undefined4 sub_main_00114B0C(...);
extern "C" undefined4 sub_main_00114B3C(...);
extern "C" undefined4 sub_main_00114DAC(...);
extern "C" undefined4 sub_main_00114F50(...);
extern "C" void sub_main_00114F74(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_00114FC4(...);
extern "C" void sub_main_00115000(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_00115048(...);
extern "C" int sub_main_001159C0(...);
extern "C" void sub_main_00115A04(...);
extern "C" undefined4 sub_main_00115B74(...);
extern "C" undefined4 sub_main_00115BF4(...);
extern "C" int sub_main_00115D60(...);
extern "C" undefined8 sub_main_00117638(...);
extern "C" int sub_main_0011EC58(...);
extern "C" void sub_main_0011F9D0(...);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BCA4(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern undefined4 data_005D4778[];
extern "C" void sub_main_001159A0();
extern "C" int * sub_main_00108E64(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3; undefined4 *iVar3_p;
  int iVar4; undefined4 *iVar4_p; undefined4 *iVar4_p2; undefined4 *iVar4_p3; undefined4 *iVar4_p4; undefined4 *iVar4_p5; undefined4 *iVar4_p6; undefined4 *iVar4_p7; undefined4 *iVar4_p8; undefined4 *iVar4_p9; undefined4 *iVar4_p10; undefined4 *iVar4_p11; undefined4 *iVar4_p12; undefined4 *iVar4_p13; undefined4 *iVar4_p14; undefined4 *iVar4_p15; undefined4 *iVar4_p16; undefined4 *iVar4_p17; undefined4 *iVar4_p18; undefined4 *iVar4_p19; undefined4 *iVar4_p20; undefined4 *iVar4_p21; undefined4 *iVar4_p22; undefined4 *iVar4_p23; undefined4 *iVar4_p24; undefined4 *iVar4_p25; undefined4 *iVar4_p26;
  undefined4 uVar5; undefined4 *uVar5_p; undefined4 *uVar5_p2;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  iVar2 = sub_main_00112ACC(param_1 + 0x120);
  piVar9 = (int *)(iVar2 + -0x120);
  *(undefined1 *)(iVar2 + 0xa3) = 0;
  iVar3_p = sub_main_001235A8(((int)0x723B8),param_2);
  iVar4 = 0;
  if (iVar3_p != 0) {
    iVar4 = sub_main_00115D60(iVar3_p,param_2);
  }
  *piVar9 = iVar4;
  sub_main_001159C0(iVar4 + 0x2f798,iVar4 + 0x3550);
  iVar4_p = sub_main_001235A8(0x20,param_2);
  uVar5 = 0;
  if (iVar4_p != 0) {
    uVar5 = sub_main_00115B74(iVar4_p,param_2,1);
  }
  *(undefined4 *)(iVar2 + -0x11c) = uVar5;
  sub_main_00115A04(uVar5,*piVar9, 0xE3A00010);
  puVar6 = (undefined4 *)sub_main_001235A8(((int)0x15F0),param_2);
  iVar4 = 0;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
    iVar4 = sub_main_0011EC58(puVar6 + 3);
    iVar4 = sub_main_0010018C(iVar4 + 4,((int)&sub_main_001159A0),0x14,0x118);
    iVar4 = iVar4 + -0x10;
  }
  *(int *)(iVar2 + -0x118) = iVar4;
  sub_main_0010E894(iVar4,param_2,param_3);
  sub_main_00113548(iVar2 + -0xe0);
  sub_main_00113548(iVar2 + -0xa8);
  sub_main_00113548(iVar2 + -0x70);
  sub_main_00113548(iVar2 + -0x38);
  sub_main_00112AA4(iVar2);
  *(undefined1 *)(iVar2 + 0x1C2) = 0;
  puVar6 = (undefined4 *)sub_main_001235A8(8,param_2);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
  }
  { int sb0 = iVar2 + 0x40; *(undefined4 **)(sb0 + 0x18) = puVar6;
  sub_main_0011F9D0();
  puVar6 = (undefined4 *)sub_main_001235A8(((int)0x8088),param_2);
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar6 = data_005D4778;
    uVar1 = sub_main_0010EFD0();
    *(undefined1 *)(puVar6 + 1) = uVar1;
    sub_main_0015EBE0((int)puVar6 + 6,0x8000);
    sub_main_0015EBE0((int)puVar6 + 0x8006,0x80);
  }
  *(undefined4 **)(iVar2 + -0x114) = puVar6;
  uVar1 = sub_main_0010EFD0();
  *(undefined1 *)(puVar6 + 1) = uVar1;
  sub_main_0015EBE0((int)puVar6 + 6,0x8000);
  sub_main_0015EBE0((int)puVar6 + 0x8006,0x80);
  *(undefined1 *)(iVar2 + -0xf0) = 0;
  iVar4_p2 = sub_main_001235A8(0x1c,param_2);
  if (iVar4_p2 != 0) {
    uVar5 = sub_main_001129FC(iVar4_p2,param_2);
  } else {
    uVar5 = 0;
  }
  *(undefined4 *)(iVar2 + -0x10c) = uVar5;
  iVar4_p3 = sub_main_001235A8(0x10,param_2);
  uVar5 = 0;
  if (iVar4_p3 != 0) {
    uVar5 = sub_main_00115BF4();
  }
  *(undefined4 *)(iVar2 + -0x108) = uVar5;
  iVar4_p4 = sub_main_001235A8(((int)0x9160),param_2);
  if (iVar4_p4 != 0) {
    uVar5 = sub_main_001135E4(iVar4_p4,param_2);
  } else {
    uVar5 = 0;
  }
  *(undefined4 *)(iVar2 + -0x110) = uVar5;
  iVar4_p5 = sub_main_001235A8(((int)0xDFA4),param_2);
  uVar5 = 0;
  if (iVar4_p5 != 0) {
    uVar5 = sub_main_00112C08(iVar4_p5,param_2,0);
  }
  *(undefined4 *)(iVar2 + -0xf8) = uVar5;
  sub_main_00112B48(param_2);
  iVar4_p6 = sub_main_001235A8(((int)0x1958),param_2);
  uVar5 = 0;
  if (iVar4_p6 != 0) {
    uVar5 = sub_main_00112D04(iVar4_p6,param_2,param_4,*(undefined4 *)(iVar2 + -0xf8));
  }
  *(undefined4 *)(iVar2 + -0x104) = uVar5;
  iVar4_p7 = sub_main_001235A8(((int)0x3C24),param_2);
  uVar5 = 0;
  if (iVar4_p7 != 0) {
    uVar5 = sub_main_00112D44(iVar4_p7,param_2,piVar9,0x20);
  }
  *(undefined4 *)(iVar2 + -0x100) = uVar5;
  uVar5_p = sub_main_001235A8(1,param_2);
  *(undefined4 * *)(iVar2 + -0xe4) = uVar5_p;
  iVar4_p8 = sub_main_001235A8(0x14,param_2);
  uVar5 = 0;
  if (iVar4_p8 != 0) {
    uVar5 = sub_main_00112A80(iVar4_p8,piVar9);
  }
  *(undefined4 *)(iVar2 + -0xfc) = uVar5;
  iVar4_p9 = sub_main_001235A8(0x58,param_2);
  uVar5 = 0;
  if (iVar4_p9 != 0) {
    uVar5 = sub_main_001134C8(iVar4_p9,param_2);
  }
  *(undefined4 *)(iVar2 + -0xf4) = uVar5;
  iVar4_p10 = sub_main_001235A8(0xc,param_2);
  if (iVar4_p10 != 0) {
    *(undefined2 *)((u8 *)iVar4_p10 + 10) = 0;
  }
  *(undefined4 * *)(iVar2 + 0x5c) = iVar4_p10;
  iVar4_p11 = sub_main_001235A8(0x34,param_2);
  uVar5 = 0;
  if (iVar4_p11 != 0) {
    uVar5 = sub_main_00110C9C();
  }
  *(undefined4 *)(sb0 + 0x20) = uVar5;
  iVar4_p12 = sub_main_001235A8(0x10,param_2);
  uVar5 = 0;
  if (iVar4_p12 != 0) {
    uVar5 = sub_main_00113498();
  }
  *(undefined4 *)(sb0 + 0x24) = uVar5;
  iVar4_p13 = sub_main_001235A8(0x10,param_2);
  uVar5 = 0;
  if (iVar4_p13 != 0) {
    uVar5 = sub_main_001135C0(iVar4_p13,*piVar9 + 0x3418);
  }
  *(undefined4 *)(sb0 + 0x28) = uVar5;
  iVar4_p14 = sub_main_001235A8(0xdc,param_2);
  uVar5 = 0;
  if (iVar4_p14 != 0) {
    uVar5 = sub_main_00113350(iVar4_p14,param_2,*piVar9 + 0x13140);
  }
  *(undefined4 *)(sb0 + 0x2C) = uVar5;
  iVar4_p15 = sub_main_001235A8(0x18,param_2);
  uVar5 = 0;
  if (iVar4_p15 != 0) {
    iVar3 = *piVar9;
    sub_main_00117638(iVar3 + 0x1beb4);
    uVar5 = sub_main_00112B24(iVar4_p15,iVar3 + 0x1beb8,*piVar9 + 0x3418,*piVar9 + 0x13140);
  }
  *(undefined4 *)(sb0 + 0x30) = uVar5;
  uVar5 = ((undefined4)0x738);
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  iVar4_p16 = sub_main_001235A8(uVar5,param_2);
  uVar5 = 0;
  if (iVar4_p16 != 0) {
    uVar5 = sub_main_00110CD4();
  }
  *(undefined4 *)(iVar2 + -0xec) = uVar5;
  iVar4_p17 = sub_main_001235A8(0x90,param_2);
  uVar5 = 0;
  if (iVar4_p17 != 0) {
    uVar5 = sub_main_00114B0C();
  }
  *(undefined4 *)(sb0 + 0x34) = uVar5; }
  iVar4_p18 = sub_main_001235A8(0x40,param_2);
  uVar5 = 0;
  if (iVar4_p18 != 0) {
    uVar5 = sub_main_00114AD0();
  }
  *(undefined4 *)(iVar2 + 0x78) = uVar5;
  iVar4_p19 = sub_main_001235A8(0x38,param_2);
  uVar5 = 0;
  if (iVar4_p19 != 0) {
    uVar5 = sub_main_00114F50();
  }
  *(undefined4 *)(iVar2 + 0x7c) = uVar5;
  iVar4_p20 = sub_main_001235A8(0x1d8,param_2);
  uVar5 = 0;
  if (iVar4_p20 != 0) {
    uVar5 = sub_main_00114DAC();
  }
  *(undefined4 *)(iVar2 + 0x80) = uVar5;
  puVar6 = (undefined4 *)sub_main_001235A8(0xc,param_2);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
  }
  *(undefined4 **)(iVar2 + -0xe8) = puVar6;
  puVar6 = (undefined4 *)sub_main_001235A8(0x20,param_2);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 2;
    puVar6[1] = 0;
    puVar6[3] = 0;
    *(undefined1 *)(puVar6 + 4) = 0;
    *(undefined1 *)((int)puVar6 + 0x11) = 0;
    *(undefined1 *)((int)puVar6 + 0x12) = 0;
    puVar6[2] = 0xffffffff;
    *(undefined1 *)(puVar6 + 5) = 1;
    *(undefined1 *)((int)puVar6 + 0x15) = 0;
    *(undefined1 *)((int)puVar6 + 0x16) = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
  }
  *(undefined4 **)(iVar2 + 0xc4) = puVar6;
  iVar4_p21 = sub_main_001235A8(0x168,param_2);
  uVar5 = 0;
  if (iVar4_p21 != 0) {
    uVar5 = sub_main_00113720();
  }
  *(undefined4 *)(iVar2 + 200) = uVar5;
  iVar4_p22 = sub_main_001235A8(0x50,param_2);
  uVar5 = 0;
  if (iVar4_p22 != 0) {
    uVar5 = sub_main_001136C0(iVar4_p22,piVar9,*piVar9 + 0x1d370);
  }
  *(undefined4 *)(iVar2 + 0xcc) = uVar5;
  iVar4_p23 = sub_main_001235A8(0x68,param_2);
  uVar5 = 0;
  if (iVar4_p23 != 0) {
    uVar5 = sub_main_00113638();
  }
  *(undefined4 *)(iVar2 + 0xd0) = uVar5;
  uVar7 = sub_main_0012BCA4(0x12);
  iVar4_p24 = sub_main_001235A8(0x28,param_2);
  uVar5 = 0;
  if (iVar4_p24 != 0) {
    uVar5 = sub_main_00115048();
  }
  *(undefined4 *)(iVar2 + 0x84) = uVar5;
  sub_main_00115000(uVar5,uVar7);
  uVar7 = sub_main_0012BCA4(0x13);
  iVar4_p25 = sub_main_001235A8(0x28,param_2);
  uVar5 = 0;
  if (iVar4_p25 != 0) {
    uVar5 = sub_main_00114FC4();
  }
  *(undefined4 *)(iVar2 + 0x88) = uVar5;
  sub_main_00114F74(uVar5,uVar7);
  uVar7 = sub_main_0012BCA4(0x10);
  uVar8 = sub_main_0012BCA4(0x11);
  iVar4_p26 = sub_main_001235A8(0x200,param_2);
  uVar5 = 0;
  if (iVar4_p26 != 0) {
    uVar5 = sub_main_00114B3C(iVar4_p26,uVar7,uVar8);
  }
  *(undefined4 *)(iVar2 + 0x8c) = uVar5;
  *(undefined1 *)(iVar2 + 0xa0) = 0;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined1 *)(iVar2 + 0xde) = 0;
  uVar5_p2 = sub_main_001235A8(0x10,param_2);
  *(undefined4 * *)(iVar2 + 0xe0) = uVar5_p2;
  sub_main_00112B04();
  *(undefined1 *)(iVar2 + 0xe4) = 0;
  return piVar9;
}

